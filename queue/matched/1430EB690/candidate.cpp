// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430DF650;
struct Object_1430EB690;
struct Object_1430EB690_1;
struct Object_1430EB690;
struct Object_1430EB690
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1430EB690_1
{
    void* _unk0x00[3];
};

int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_00000001430DF650(Object_1430DF650*, void*, void*, void*);   // 0x00000001430DF650

// 0x00000001430EB690
int sub_00000001430EB690(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    Object_1430EB690_1 tLocal1;
    Object_1430EB690 tLocal2;
    tLocal2 = *(Object_1430EB690*)sub_00000001430DF650((Object_1430DF650*)(&tLocal1), pArg1, pArg4, pArg5);
    return sub_0000000142EF66F0(pArg2, nArg3, tLocal2.p00, tLocal2.n10, tLocal2.n14);
}
