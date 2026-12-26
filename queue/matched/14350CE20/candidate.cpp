// iblis: eh:sc
// 0x000000014350CE20  Source/Storm/Archive/src/MPQ/SComp.cpp

struct Inner_14350CE20
{
    char _unk0x00[0x28];
    Inner_14350CE20();              // 0x0000000143511870
    ~Inner_14350CE20();             // 0x0000000143511AF0
};
struct Member_14350CE20
{
    char _unk0x00[0x18];
    Member_14350CE20();             // 0x00000001435115E0
    ~Member_14350CE20();            // 0x0000000143511980
};
struct Class_14350CE20
{
    char _unk0x00[0x4];
    int n04;                        // 0x04
    Inner_14350CE20 a08[515];       // 0x08
    Member_14350CE20 m5080;         // 0x5080
    Member_14350CE20 m5098;         // 0x5098
    int n50B0;                      // 0x50B0
    Class_14350CE20();
};

// 0x000000014350CE20
Class_14350CE20::Class_14350CE20()
{
    n04 = 1;
    n50B0 = 0;
}
