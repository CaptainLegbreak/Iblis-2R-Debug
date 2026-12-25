// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A0E80;
struct Object_1417A0E80_1;
struct Object_1417A0E80_2;
struct Object_1417A0E80_3;
struct Object_1417A0E80_3
{
    void* _unk0x00[3];
};
struct Object_1417A0E80_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1417A0E80_1
{
    char _unk0x00[0x20];
};
struct Object_1417A0E80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001412D0060(void*, void*);   // 0x00000001412D0060
void sub_000000014176C390(void*, int);   // 0x000000014176C390
void* sub_00000001417A7CD0(void*, int);   // 0x00000001417A7CD0
void* sub_00000001417A9BD0(void*, void*);   // 0x00000001417A9BD0
void* sub_00000001417AE0A0(void*);   // 0x00000001417AE0A0
void* sub_00000001417AE760(void*);   // 0x00000001417AE760

// 0x00000001417A0E80
void sub_00000001417A0E80(Object_1417A0E80* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_1417A0E80_1* pLocal2 = (Object_1417A0E80_1*)sub_00000001417AE0A0(pLocal1);
    for (Object_1417A0E80_1* pLocal3 = (Object_1417A0E80_1*)sub_00000001417AE760(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1417A0E80_1* pLocal4 = pLocal2;
        sub_00000001417A0E80((Object_1417A0E80*)pLocal4, pArg2);
    }
    Object_1417A0E80_2* pLocal5 = (Object_1417A0E80_2*)sub_00000001417A7CD0(pArg2, pArg1->n00);
    Object_1417A0E80_3 tLocal6;
    sub_00000001417A9BD0(&tLocal6, nullptr);
    sub_00000001412D0060(&pLocal5->n00, &tLocal6);
    sub_00000001412C7B50(&tLocal6);
    sub_000000014176C390(pArg2, pArg1->n00);
}
