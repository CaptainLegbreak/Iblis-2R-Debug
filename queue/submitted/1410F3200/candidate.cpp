// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C8B60;
struct Object_1411015D0;
struct Object_1410F3200;
struct Object_1410F3200
{
    void* _unk0x00[2];
};

bool sub_00000001410C8B60(Object_1410C8B60*, void*);   // 0x00000001410C8B60
void* sub_00000001410DB750(void*);   // 0x00000001410DB750
void* sub_00000001411015D0(Object_1411015D0*, void*, int*);   // 0x00000001411015D0

// 0x00000001410F3200
int sub_00000001410F3200(void* pArg1, int nArg2)
{
    Object_1410F3200 tLocal2;
    void* pLocal1 = sub_00000001411015D0((Object_1411015D0*)(&tLocal2), pArg1, &nArg2);
    void* pLocal3 = sub_00000001410DB750(pArg1);
    return sub_00000001410C8B60((Object_1410C8B60*)pLocal1, pLocal3);
}
