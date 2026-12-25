// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE3CE0;
struct Object_143FE3CE0_1;
struct Object_143FE3CE0_2;
struct Object_143FE3CE0_3;
struct Object_143FE3CE0_4;
struct Object_143FE3CE0_5;
struct Object_143FE3CE0_6;
struct Object_143FE3CE0_7;
struct Object_143FE3CE0_7
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0_6
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0_5
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0_4
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0_3
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0_2
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0_1
{
    void* _unk0x00[2];
};
struct Object_143FE3CE0
{
    void* _unk0x00[3];
};

extern char g_00000001489DD4BF[];   // 0x00000001489DD4BF
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143FE3CE0
void* sub_0000000143FE3CE0(int nArg1)
{
    Object_143FE3CE0 tLocal1;
    Object_143FE3CE0_1 tLocal2;
    Object_143FE3CE0_2 tLocal3;
    Object_143FE3CE0_3 tLocal4;
    Object_143FE3CE0_4 tLocal5;
    Object_143FE3CE0_5 tLocal6;
    Object_143FE3CE0_6 tLocal7;
    Object_143FE3CE0_7 tLocal8;
    Object_143FE3CE0* pLocal9;
    Object_143FE3CE0_1* pLocal10;
    Object_143FE3CE0_2* pLocal11;
    Object_143FE3CE0_3* pLocal12;
    Object_143FE3CE0_4* pLocal13;
    Object_143FE3CE0_5* pLocal14;
    Object_143FE3CE0_6* pLocal15;
    Object_143FE3CE0_7* pLocal16;
    switch (nArg1)
    {
    case 0:
        pLocal16 = &tLocal8;
        return sub_0000000140F44630(sub_0000000140384160(pLocal16, (void*)"partycharama"));
    case 6:
        pLocal15 = &tLocal7;
        return sub_0000000140F44630(sub_0000000140384160(pLocal15, (void*)"partycharass"));
    case 2:
        pLocal14 = &tLocal6;
        return sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"partycharnec"));
    case 4:
        pLocal13 = &tLocal5;
        return sub_0000000140F44630(sub_0000000140384160(pLocal13, (void*)"partycharbar"));
    case 3:
        pLocal12 = &tLocal4;
        return sub_0000000140F44630(sub_0000000140384160(pLocal12, (void*)"partycharpal"));
    case 1:
        pLocal11 = &tLocal3;
        return sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"partycharsor"));
    case 5:
        pLocal10 = &tLocal2;
        return sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"partychardru"));
    case 7:
        pLocal9 = &tLocal1;
        return sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"partycharwar"));
    }
    return g_00000001489DD4BF;
}
