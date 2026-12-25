// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143563520;
struct Object_143563520_1;
struct Object_143564810;
struct Object_143563520_1
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_143563520
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

bool sub_0000000140362310(char*);   // 0x0000000140362310
bool sub_0000000143564180(void*, void*, void*, void*, unsigned char);   // 0x0000000143564180
unsigned char sub_0000000143564810(Object_143564810**, void*, void*);   // 0x0000000143564810
void sub_0000000143564BF0(void*, void*);   // 0x0000000143564BF0
void* sub_0000000143566190(void*);   // 0x0000000143566190
void sub_00000001435662F0(void*);   // 0x00000001435662F0
bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0

// 0x0000000143563520
unsigned char sub_0000000143563520(Object_143563520_1** pArg1, Object_143563520* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_0000000140362310((char*)pArg2))
    {
        sub_0000000143564BF0(&(*pArg1)->n1A8, pArg3);
        return 0;
    }
    if (sub_00000001435682C0(pArg2, (void*)".tact:", (void*)6))
        return sub_0000000143564810((Object_143564810**)pArg1, &pArg2->n06, pArg3);
    void* pLocal1;
    sub_0000000143566190(&pLocal1);
    bool bLocal2 = sub_0000000143564180(pArg1, pArg2, pArg3, &pLocal1, nArg4);
    sub_00000001435662F0(&pLocal1);
    return bLocal2;
}
