// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ABB70;
struct Object_1457ABB70
{
    char _unk0x00[0x3D0];
    long long n3D0;                         // 0x3D0
};

void* sub_00000001457AC080(void*, void*);   // 0x00000001457AC080
void* sub_00000001457ACFC0(void*, void*);   // 0x00000001457ACFC0

// 0x00000001457ABB70
void sub_00000001457ABB70(Object_1457ABB70* pArg1, long long nArg2)
{
    long long nLocal1 = nArg2 - pArg1->n3D0;
    void* pLocal2;
    sub_00000001457AC080(pArg1, *(void**)sub_00000001457ACFC0(&pLocal2, &nLocal1));
    pArg1->n3D0 = 0;
}
