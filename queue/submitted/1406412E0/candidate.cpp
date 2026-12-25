// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406412E0;
struct Object_1406412E0_1;
struct Object_1406412E0_2;
struct Object_1406412E0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1406412E0_1
{
    void* _unk0x00[3];
};
struct Object_1406412E0_2
{
    void* _unk0x00[3];
};

bool sub_0000000140477850(void*, void*);   // 0x0000000140477850
void* sub_0000000140646DE0(void*, void*);   // 0x0000000140646DE0
void* sub_0000000140649520(void*, void*, void*);   // 0x0000000140649520

// 0x00000001406412E0
bool sub_00000001406412E0(Object_1406412E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n98;
    Object_1406412E0_1 tLocal3;
    void* pLocal2 = sub_0000000140649520(pLocal1, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n98;
    Object_1406412E0_2 tLocal6;
    void* pLocal5 = sub_0000000140646DE0(pLocal4, &tLocal6);
    return sub_0000000140477850(pLocal2, pLocal5);
}
