struct Vec2Base
{
    const int& operator[](int) const;   // 0x0000000143858130
    int x, y;
};
struct Vec2 : Vec2Base
{
    using Vec2Base::operator[];
    int& operator[](int);   // 0x000000014398D990
};
struct Box
{
    void extendBy(const Box&);
    Vec2 min;
    Vec2 max;
};
// 0x0000000143992530
void Box::extendBy(const Box& box)
{
    if (box.min[0] < min[0]) min[0] = box.min[0];
    if (box.max[0] > max[0]) max[0] = box.max[0];
    if (box.min[1] < min[1]) min[1] = box.min[1];
    if (box.max[1] > max[1]) max[1] = box.max[1];
}
