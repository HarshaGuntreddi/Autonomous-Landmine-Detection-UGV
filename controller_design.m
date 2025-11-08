% basic matlab/simulink-side notes for ugv controller

% states: [x, y, theta, v]
% inputs: [v_cmd, w_cmd]
%
% this script is not a full model
% but shows how you'd tune a pid / lqr and export to c

m = 10;   % kg (demo)
L = 0.4;  % wheelbase

A = [0 0 0 1;
     0 0 0 0;
     0 0 0 0;
     0 0 0 0];

B = [0 0;
     0 0;
     0 1;
     1 0];

Q = diag([10 10 2 1]);
R = diag([1 1]);

% [K,~,~] = lqr(A,B,Q,R); % requires control toolbox

% export K into embedded controller once tuned
disp('this is a placeholder for simulink/lqr design, not executed here')
