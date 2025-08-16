Install BehaviorTree.CPP
```
git clone https://github.com/BehaviorTree/BehaviorTree.CPP.git
cd BehaviorTree.CPP
mkdir build && cd build
cmake .. -Dbehaviortree_cpp_DIR=/usr/local/share/behaviortree_cpp/cmake
make
sudo make install
```
Clone this repo and compile it
```
git clone https://github.com/5uvin/bt_project.git
cd bt_project
mkdir build && cd build
cmake ..
make
```
Run
```
./bt_project
```
To close/open the doors, change the following in your tree.xml file
To close room door, set this to false: https://github.com/5uvin/bt_project/blob/116f98ed79dc70a2fba32584a01fddc8625a612f/tree.xml#L6
To close fridge door, set this to false: https://github.com/5uvin/bt_project/blob/116f98ed79dc70a2fba32584a01fddc8625a612f/tree.xml#L12

when the doors are closed, the robot performs Open Door Action. You should see the following output
```
Navigating to the Room door...
Door is closed.
Opening Door
Entering the room...
Navigating to the Fridge door...
Door is closed.
Opening Door
Looking for the apple...
Picking the apple...
Closing the door...
Navigating to the Room door...
Exiting the room...
```
Otherwise it skips the open door step if the doors are already open
```
Navigating to the Room door...
Door is already open.
Entering the room...
Navigating to the Fridge door...
Door is already open.
Looking for the apple...
Picking the apple...
Closing the door...
Navigating to the Room door...
Exiting the room...

```
