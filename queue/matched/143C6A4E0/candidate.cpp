// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C6A4E0;
struct Object_143C6A4E0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

bool sub_00000001416C72B0(void*);   // 0x00000001416C72B0
void* sub_00000001416C7D90(void*);   // 0x00000001416C7D90

// 0x0000000143C6A4E0
void* sub_0000000143C6A4E0(Object_143C6A4E0* pArg1)
{
    void* pLocal1 = sub_00000001416C72B0(&pArg1->n28) ? (void*)sub_00000001416C7D90(&pArg1->n28) : (void*)pArg1;
    return pLocal1;
}
