// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140868E60;
struct Object_140868E60_1;
struct Object_140868E60_2;
struct Object_140868E60_3;
struct Object_140868E60_4;
struct Object_140868E60_4
{
    void* _unk0x00[5];
};
struct Object_140868E60_3
{
    char _unk0x00[0x28];
};
struct Object_140868E60_2
{
    void* _unk0x00[5];
};
struct Object_140868E60_1
{
    char _unk0x00[0x28];
};
struct Object_140868E60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x77];
    unsigned char nF8;                      // 0xF8
};

void sub_0000000140678DB0(void*);   // 0x0000000140678DB0
void sub_0000000140679170(void*);   // 0x0000000140679170
void* sub_000000014086B150(void*, void*);   // 0x000000014086B150
void* sub_000000014086B730(void*, void*);   // 0x000000014086B730
void* sub_000000014086EFD0(void*);   // 0x000000014086EFD0
void* sub_000000014086EFE0(void*);   // 0x000000014086EFE0
void sub_000000014086F050(void*);   // 0x000000014086F050
void sub_000000014086F130(void*);   // 0x000000014086F130
void sub_000000014086F1A0(void*);   // 0x000000014086F1A0
void* sub_000000014086F2F0(void*);   // 0x000000014086F2F0
void* sub_000000014086F310(void*);   // 0x000000014086F310

// 0x0000000140868E60
void sub_0000000140868E60(Object_140868E60* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_140868E60_1* pLocal2 = (Object_140868E60_1*)sub_000000014086EFE0(pLocal1);
    for (Object_140868E60_1* pLocal3 = (Object_140868E60_1*)sub_000000014086F310(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140868E60_2 tLocal4;
        sub_000000014086B730(&tLocal4, pLocal2);
        sub_000000014086F1A0(&tLocal4);
        sub_0000000140679170(&tLocal4);
    }
    void* pLocal5 = &pArg1->n80;
    Object_140868E60_3* pLocal6 = (Object_140868E60_3*)sub_000000014086EFD0(pLocal5);
    for (Object_140868E60_3* pLocal7 = (Object_140868E60_3*)sub_000000014086F2F0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_140868E60_4 tLocal8;
        sub_000000014086B150(&tLocal8, pLocal6);
        sub_000000014086F050(&tLocal8);
        sub_0000000140678DB0(&tLocal8);
    }
    sub_000000014086F130(&pArg1->nF8);
    pArg1->n00 = 0;
}
