// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EF150;
struct Object_1444EF150_1;
struct Object_1444EF150_2;
struct Object_1444EF150_2
{
    char _unk0x00[0x31E8];
    void* ap31E8[1];                        // 0x31E8
};
struct Object_1444EF150_1
{
    char _unk0x00[0x7AF];
    unsigned char an7AF[1];                 // 0x7AF
};
struct Object_1444EF150
{
    char _unk0x00[0x1168];
    Object_1444EF150_1* p1168;              // 0x1168
};

void sub_000000014450E720(void*, void*, void*);   // 0x000000014450E720
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444EF150
void sub_00000001444EF150(Object_1444EF150* pArg1, void* pArg2, Object_1444EF150_2* pArg3)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        sub_000000014450E720(pArg2, &pArg1->p1168->an7AF[nLocal1], &pArg3->ap31E8[nLocal1]);
    }
}
