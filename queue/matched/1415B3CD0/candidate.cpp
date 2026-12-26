// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_1415B3CD0;
struct Color_1415B3CD0
{
    int n00, n04, n08, n0C;
    Color_1415B3CD0(int, int, int, int);   // 0x000000014040D610
};
struct Object_1415B3CD0
{
    Color_1415B3CD0 sub_00000001415B3CD0(float fScale);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};


// 0x00000001415B3CD0
Color_1415B3CD0 Object_1415B3CD0::sub_00000001415B3CD0(float fScale)
{
    return { (int)((float)this->n00 * fScale), (int)((float)this->n04 * fScale), (int)((float)this->n08 * fScale), (int)((float)this->n0C * fScale) };
}
