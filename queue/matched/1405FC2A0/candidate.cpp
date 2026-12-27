// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405FBD60;
struct Object_1405FBD60_1;
struct Object_1405FC2A0;
struct D2HoverTextStrc;
struct Object_1405FC2A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405FBD60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1405FBD60
{
    char _unk0x00[0xC];
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};

extern int g_0000000149E81604;   // 0x0000000149E81604
extern int g_0000000149E8161C;   // 0x0000000149E8161C
void* sub_00000001405FB8A0(void*, int);   // 0x00000001405FB8A0
void TEXT_FreeTextBox(void*);   // 0x00000001405FB9C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405FBD60(Object_1405FBD60*, Object_1405FBD60_1*);   // 0x00000001405FBD60
void TEXT_AdjustTextPos(void*, void*);   // 0x00000001405FBEC0
// iblis: differs the types here are placeholders, and the code is the same
bool TEXT_PlaceHoverRect(void*, int);   // 0x00000001405FBF10
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001416D0C20(int);   // 0x00000001416D0C20

// 0x00000001405FC2A0
void sub_00000001405FC2A0(void* pArg1, D2HoverTextStrc* pArg2, void* pArg3, Object_1405FC2A0* pArg4)
{
    if ((unsigned int)g_0000000149E81604 > sub_0000000140B193E0(pArg2))
    {
        sub_0000000140B19370(pArg2);
        sub_00000001409F3B40(pArg1, nullptr);
    }
    int nLocal1 = sub_00000001416D0C20(13);
    Object_1405FBD60* pLocal2 = (Object_1405FBD60*)sub_00000001405FB8A0(pArg3, 3);
    TEXT_AdjustTextPos(pLocal2, pArg4);
    Object_1405FBD60_1 tLocal3;
    tLocal3.n04 = pArg4->n04;
    tLocal3.n00 = pArg4->n00;
    tLocal3.n0C = pLocal2->n0E + pArg4->n04;
    tLocal3.n08 = pLocal2->n0C + pArg4->n00;
    if (g_0000000149E8161C < 16 && !TEXT_PlaceHoverRect(&tLocal3, g_0000000149E8161C))
    {
        TEXT_FreeTextBox(pLocal2);
        return;
    }
    ++g_0000000149E8161C;
    sub_00000001405FBD60(pLocal2, &tLocal3);
    TEXT_FreeTextBox(pLocal2);
    sub_00000001416D0C20(nLocal1);
}
