// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65430;
struct Object_143C65430_1;
struct Object_143C654E0;
struct Object_143C65430
{
    void* _unk0x00[2];
};
struct Object_143C65430_1
{
    char _unk0x00[0x50D000];
    unsigned char n50D000;                  // 0x50D000
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* sub_0000000143C65430(Object_143C65430_1*, Object_143C65430*);   // 0x0000000143C65430
int sub_0000000143C654E0(Object_143C654E0*);   // 0x0000000143C654E0
bool sub_0000000143CB41B0(void*);   // 0x0000000143CB41B0

// 0x0000000143CA25F0
bool sub_0000000143CA25F0(Object_143C65430_1* pArg1)
{
    void* pLocal1 = sub_00000001403622E0(nullptr);
    void* pLocal2 = pLocal1;
    Object_143C65430 tLocal3;
    long long nLocal4 = *(long long*)sub_0000000143C65430(pArg1, &tLocal3);
    return sub_0000000140755210(nLocal4, (long long)pLocal2) || (unsigned int)sub_0000000143C654E0((Object_143C654E0*)pArg1) > 0 || !sub_0000000143CB41B0(&pArg1->n50D000);
}
