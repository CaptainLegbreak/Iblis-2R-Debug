// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C12D0;
struct Object_1403C1260;
struct Object_1403C1260_1;
struct Object_1403C1260_1;
struct Object_1403C1260
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_1403C1260_1
{
    void* _unk0x00[2];
};

bool sub_00000001403C12D0(Object_1403C12D0*, void*);   // 0x00000001403C12D0

// 0x00000001403C1260
bool sub_00000001403C1260(void* pArg1, int nArg2, int nArg3)
{
    Object_1403C1260 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    Object_1403C1260_1 tLocal2;
    tLocal2 = *(Object_1403C1260_1*)pArg1;
    return sub_00000001403C12D0((Object_1403C12D0*)(&tLocal2), (void*)(*(long long*)((char*)&tLocal1 + 0)));
}
