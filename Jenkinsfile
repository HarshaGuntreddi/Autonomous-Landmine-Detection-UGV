pipeline {
  agent any

  options {
    timestamps()
    ansiColor('xterm')
    buildDiscarder(logRotator(numToKeepStr: '20'))
    timeout(time: 20, unit: 'MINUTES')
  }

  stages {
    stage('Checkout') {
      steps {
        deleteDir()
        checkout scm
      }
    }

    stage('Build Demo Logic') {
      steps {
        sh 'make all || true'
      }
    }

    stage('Static Checks Stub') {
      steps {
        sh 'echo "run cppcheck / clang-tidy / flake8 / matlab lint here"'
      }
    }

    stage('Archive') {
      steps {
        sh 'mkdir -p artifacts && cp -v ugv_demo README.md *.c *.h *.cpp *.py *.m artifacts/ || true'
      }
    }
  }

  post {
    always {
      archiveArtifacts artifacts: 'artifacts/**', fingerprint: true
    }
  }
}
