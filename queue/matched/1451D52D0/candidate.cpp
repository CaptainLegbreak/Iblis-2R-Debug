// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451D52D0;
struct Object_1451D52D0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Interface_1451D52D0
{
    virtual bool vf0();
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};
bool sub_0000000145195260(void*);   // 0x0000000145195260

// 0x00000001451D52D0
bool sub_00000001451D52D0(Object_1451D52D0* pArg1)
{
    void* pLocal1;
    int nLocal2;
    if (sub_0000000145195260(&pArg1->nB0) && (pLocal1 = ((Class_14517BF50*)(&pArg1->nB0))->operator->(), ((Interface_1451D52D0*)pLocal1)->vf0()))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal2 + 0);
}
