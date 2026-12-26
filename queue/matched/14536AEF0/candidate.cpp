// iblis: std:c++17

struct Object_14536AEF0
{
    char _unk0x00[0x98];
};

Object_14536AEF0 sub_00000001437C22F0();   // 0x00000001437C22F0
// iblis: differs it hands back a struct

// 0x000000014536AEF0
Object_14536AEF0* sub_000000014536AEF0()
{
    static Object_14536AEF0 s_14536AEF0 = sub_00000001437C22F0();
    return &s_14536AEF0;
}
