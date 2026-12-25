// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Mesh;
struct Object_1414E4830;
struct Object_1414E4830
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Mesh
{
    void Destroy();   // 0x0000000143034B40
};

void* sub_00000001414E6C70(void*, int);   // 0x00000001414E6C70
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001414E4830
void sub_00000001414E4830(Object_1414E4830* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    (*(Mesh**)sub_00000001414E6C70(pLocal1, nArg2))->Destroy();
    void* pLocal2 = &pArg1->n08;
    FreeMemory_140727C50(*(void**)sub_00000001414E6C70(pLocal2, nArg2));
    void* pLocal3 = &pArg1->n08;
    *(void**)sub_00000001414E6C70(pLocal3, nArg2) = nullptr;
}
