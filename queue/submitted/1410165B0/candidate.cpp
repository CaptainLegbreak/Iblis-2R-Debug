// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068C0B0;
struct Object_1410165B0;
struct Object_1410165B0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
void* sub_000000014068B160(void*);   // 0x000000014068B160
void* sub_000000014068C0B0(Object_14068C0B0*);   // 0x000000014068C0B0
void* sub_00000001406E60E0(void*, void*);   // 0x00000001406E60E0
int sub_00000001406EDAA0();   // 0x00000001406EDAA0

// 0x00000001410165B0
void* sub_00000001410165B0(void* pArg1)
{
    unsigned int nLocal1 = sub_00000001406EDAA0();
    void* pLocal2;
    void* pLocal4;
    if ((void*)(unsigned long long)nLocal1 < sub_000000014068C0B0((Object_14068C0B0*)pArg1) && (pLocal2 = pArg1, sub_000000014067AFE0(&((Object_1410165B0*)sub_00000001406E60E0(pLocal2, (void*)(unsigned long long)nLocal1))->n20)))
    {
        void* pLocal3 = pArg1;
        pLocal4 = sub_000000014068B160(&((Object_1410165B0*)sub_00000001406E60E0(pLocal3, (void*)(unsigned long long)nLocal1))->n20);
    }
    else
    {
        pLocal4 = 0;
    }
    return pLocal4;
}
