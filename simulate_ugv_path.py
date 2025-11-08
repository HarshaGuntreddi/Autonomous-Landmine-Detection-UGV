# quick python stub to replay log / visualize coverage & detections
import random

def fake_path(w=10,h=5,step=0.5):
    y=0
    dir=1
    xs=[round(i*step,2) for i in range(int(w/step)+1)]
    while y <= h:
        scan = xs if dir>0 else xs[::-1]
        for x in scan:
            yield x,y
        dir *= -1
        y = round(y+step,2)

for x,y in fake_path():
    if random.random()>0.995:
        print('suspect at',x,y)
