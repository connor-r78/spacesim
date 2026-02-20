#include "vector.hpp"
#include "Object.hpp"

Object::Object() 
{
  mass = 0;

  Vec3 position(0, 0, 0);
  Vec3 velocity(0, 0, 0);
}

int Object::tick() 
{
  position += velocity;

  return 0;
}

double Object::getSpeed()
{
  velocity.magnitude();
}
