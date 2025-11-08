autonomous-landmine-detection-ugv

what this is

single-folder demo repo

small but serious looking stack for a landmine-detection ugv concept
code + scripts + matlab notes
no pretty architecture diagrams
just enough to show:
 "i think about sensing, classification, control, and safety-first autonomy"

important

- research / academic demo only
- not certified for real demining
- no safety guarantees
- do not use this to clear live mines

core ideas

- pulse-induction style sensor front-end (stubbed here)
- live scan grid in front of vehicle, never under the footprint
- knn classifier on features (peak, decay, energy) to mark "suspect"
- safety radius:
  - motion planner refuses to enter cells flagged suspect or uncertain
  - enforced at controller level too
- confirm-dwell logic:
  - if a cell is suspect, stop before it
  - rescan multiple times from safe offset
- safe coverage path planning:
  - classic lawnmower coverage
  - with dynamic holes where suspect zones appear
- control:
  - basic diff-drive controller
  - matlab/simulink script stub for speed / steering loop
- autonomy:
  - state machine: explore → scan → evaluate → avoid → mark
  - logs for offline replay in python / matlab

all files here, no nested folders
