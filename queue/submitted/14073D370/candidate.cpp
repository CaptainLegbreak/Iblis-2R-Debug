// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073D370;
struct Object_14073D370_1;
struct Object_14073D370_2;
struct Object_14073D370_3;
struct Object_14073D370_4;
struct Object_14073E320;
struct Object_14073D370_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14073D370_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14073D370_2
{
    void* _unk0x00[3];
};
struct Object_14073D370_1
{
    void* _unk0x00[3];
};
struct Object_14073D370
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140518A30(void*, void*);   // 0x0000000140518A30
void* sub_0000000140518C80(void*);   // 0x0000000140518C80
void* sub_0000000140518D00(void*);   // 0x0000000140518D00
void* sub_0000000140518DF0(void*);   // 0x0000000140518DF0
void* sub_000000014051AB00(void*, void*);   // 0x000000014051AB00
void* sub_000000014051B3B0(void*, void*);   // 0x000000014051B3B0
bool sub_000000014073E320(Object_14073E320*, int);   // 0x000000014073E320

// 0x000000014073D370
void sub_000000014073D370(Object_14073D370* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_14073D370_1 tLocal2;
    sub_000000014051AB00(pLocal1, &tLocal2);
    Object_14073D370_2 tLocal3;
    sub_000000014051B3B0(pLocal1, &tLocal3);
    for (; sub_0000000140518A30(&tLocal2, &tLocal3); sub_0000000140518DF0(&tLocal2))
    {
        Object_14073D370_3* pLocal4 = (Object_14073D370_3*)sub_0000000140518D00(&tLocal2);
        Object_14073E320* pLocal5 = (Object_14073E320*)sub_0000000140518C80(&pLocal4->n08);
        if (sub_000000014073E320(pLocal5, nArg2))
        {
            Object_14073D370_4* pLocal6 = (Object_14073D370_4*)sub_0000000140518C80(&pLocal4->n08);
            pLocal6->Slot2();
            break;
        }
    }
}
