// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145148790;
struct Object_145148790_1;
struct Object_145148790_2;
struct Object_145148790_3;
struct Object_145149FC0;
struct Object_145148790_3
{
    void* _unk0x00[4];
};
struct Object_145148790_2
{
    void* _unk0x00[3];
};
struct Object_145148790_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_145148790
{
    Object_145148790_1* p00;                // 0x00
    char _unk0x08[0x78];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x13F];
    unsigned char n1E8;                     // 0x1E8
};

bool sub_00000001451480D0(void*, void*);   // 0x00000001451480D0
bool sub_0000000145148440(void*);   // 0x0000000145148440
bool sub_0000000145149FC0(Object_145149FC0*, double, double);   // 0x0000000145149FC0
void* sub_000000014514CBE0(void*, void*);   // 0x000000014514CBE0
void* sub_000000014514D6A0(void*, void*, void*);   // 0x000000014514D6A0

// 0x0000000145148790
int sub_0000000145148790(void* pArg1, Object_145148790* pArg2, double dArg3, double dArg4, double dArg5, double dArg6)
{
    Object_145148790* pLocal1 = pArg2;
    if (!pLocal1)
        return 1;
    void* pLocal2 = &pLocal1->p00->nB0;
    Object_145148790_2 tLocal3;
    void* pLocal4 = sub_000000014514D6A0(pLocal2, &tLocal3, &pLocal1->n1E8);
    void* pLocal5 = &pLocal1->p00->nB0;
    Object_145148790_3 tLocal6;
    void* pLocal7 = sub_000000014514CBE0(pLocal5, &tLocal6);
    if (sub_00000001451480D0(pLocal4, pLocal7))
        return 1;
    Object_145149FC0* pLocal8;
    if (sub_0000000145148440(&pLocal1->n80) && !(pLocal8 = (Object_145149FC0*)(&pLocal1->n80), sub_0000000145149FC0(pLocal8, dArg3, dArg4)))
        return 1;
    Object_145149FC0* pLocal9;
    if (sub_0000000145148440(&pLocal1->nA8) && !(pLocal9 = (Object_145149FC0*)(&pLocal1->nA8), sub_0000000145149FC0(pLocal9, dArg5, dArg6)))
        return 1;
    return 0;
}
