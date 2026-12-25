// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C65360;
struct Object_143C65360_1;
struct Object_143C65410;
struct Object_143C65360
{
    void* _unk0x00[2];
};
struct Object_143C65360_1
{
    char _unk0x00[0x50D040];
    unsigned char n50D040;                  // 0x50D040
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* sub_0000000143C65360(Object_143C65360_1*, Object_143C65360*);   // 0x0000000143C65360
int sub_0000000143C65410(Object_143C65410*);   // 0x0000000143C65410
bool sub_0000000143CB41B0(void*);   // 0x0000000143CB41B0

// 0x0000000143CA2690
bool sub_0000000143CA2690(Object_143C65360_1* pArg1)
{
    void* pLocal1 = sub_00000001403622E0(nullptr);
    void* pLocal2 = pLocal1;
    Object_143C65360 tLocal3;
    long long nLocal4 = *(long long*)sub_0000000143C65360(pArg1, &tLocal3);
    return sub_0000000140755210(nLocal4, (long long)pLocal2) || (unsigned int)sub_0000000143C65410((Object_143C65410*)pArg1) > 0 || !sub_0000000143CB41B0(&pArg1->n50D040);
}
