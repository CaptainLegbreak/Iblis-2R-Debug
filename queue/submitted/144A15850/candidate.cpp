// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A15850;
struct Object_144A15850_1;
struct Object_144A15850_2;
struct Object_144A15850
{
    void* p00;                          // 0x00
};
struct Object_144A15850_1
{
    void* _unk0x00[2];
};
struct Object_144A15850_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

void* sub_000000014492F340(void*);   // 0x000000014492F340
void* sub_0000000144931660(void*);   // 0x0000000144931660
void* sub_0000000144A18410(void*, void*, void*);   // 0x0000000144A18410
void* sub_0000000144A19A20(void*, void*);   // 0x0000000144A19A20

// 0x0000000144A15850
void* sub_0000000144A15850(Object_144A15850_2* pArg1, void* pArg2)
{
    Object_144A15850_1 tLocal2;
    void* pLocal1 = ((Object_144A15850*)sub_0000000144A19A20(&tLocal2, &pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000144931660(&pArg1->nC8);
    void* pLocal5 = sub_000000014492F340(&pArg1->nC8);
    return sub_0000000144A18410(pLocal5, pLocal4, pLocal3);
}
