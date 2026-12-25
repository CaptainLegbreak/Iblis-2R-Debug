// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Mesh;
struct Object_1414DE4A0;
struct Object_1414DE4A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Mesh
{
    void Destroy();   // 0x0000000143034B40
};

void* sub_00000001414E6C70(void*, int);   // 0x00000001414E6C70
void sub_00000001414E6FC0(void*);   // 0x00000001414E6FC0
int sub_00000001414E7010(void*);   // 0x00000001414E7010
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001414DE4A0
void sub_00000001414DE4A0(Object_1414DE4A0* pArg1)
{
    int nLocal1 = sub_00000001414E7010(&pArg1->n08);
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        void* pLocal3;
        if (!*(void**)(pLocal3 = &pArg1->n08, sub_00000001414E6C70(pLocal3, nLocal2)))
            continue;
        void* pLocal4 = &pArg1->n08;
        (*(Mesh**)sub_00000001414E6C70(pLocal4, nLocal2))->Destroy();
        void* pLocal5 = &pArg1->n08;
        FreeMemory_140727C50(*(void**)sub_00000001414E6C70(pLocal5, nLocal2));
        void* pLocal6 = &pArg1->n08;
        *(void**)sub_00000001414E6C70(pLocal6, nLocal2) = nullptr;
    }
    sub_00000001414E6FC0(&pArg1->n08);
}
