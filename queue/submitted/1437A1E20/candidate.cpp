// iblis: std:c++17
struct Object_1437A31E0;
struct Object_1437A31E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20 : 1;                  // 0x20
    char _unk0x21[0xA];
    unsigned char a2B[64];
    unsigned char a6B[85];
};

Object_1437A31E0 sub_00000001437A31E0();   // 0x00000001437A31E0
// iblis: differs the original returns this class by value; the translator shows the hidden return pointer

// 0x00000001437A1E20
Object_1437A31E0* sub_00000001437A1E20()
{
    static Object_1437A31E0 s_1437A1E20 = sub_00000001437A31E0();
    return &s_1437A1E20;
}
