#ifndef _OBJECT_H
#define _OBJECT_H

class Object {
private:
  double mass;

  Vec3 position;
  Vec3 velocity;

public:
  Object();
  int tick();
  double getSpeed();
};

#endif
