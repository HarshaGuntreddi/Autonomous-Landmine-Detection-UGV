# offline sketch: train knn on synthetic pulse-induction features
import numpy as np
from sklearn.neighbors import KNeighborsClassifier

def make_data(n=400):
    # non-mine: small responses
    nm = np.random.rand(n//2, 3) * 0.15
    # mine: clustered high responses
    m = 0.8 + np.random.rand(n//2, 3) * 0.2
    X = np.vstack([nm, m])
    y = np.array([0]*(n//2) + [1]*(n//2))
    return X, y

if __name__ == '__main__':
    X, y = make_data()
    knn = KNeighborsClassifier(n_neighbors=3)
    knn.fit(X, y)
    print('train acc', knn.score(X, y))
    # in a real workflow you would export centroids into knn_classifier.c
