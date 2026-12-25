// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E98A0;
struct Object_1410F3100;
struct Object_1410E98A0
{
    void* _unk0x00[3];
};

void* sub_00000001410E63D0(void*, void*);   // 0x00000001410E63D0
void* sub_00000001410F3100(Object_1410F3100*, Object_1410F3100*, void*);   // 0x00000001410F3100
void* sub_0000000141124880(void*);   // 0x0000000141124880
void* sub_00000001411283B0(void*);   // 0x00000001411283B0
void* sub_0000000141128E90(void*, void*, void*);   // 0x0000000141128E90

// 0x00000001410E98A0
void* sub_00000001410E98A0(void* pArg1, Object_1410E98A0* pArg2)
{
    Object_1410E98A0 tLocal1;
    tLocal1 = *pArg2;
    Object_1410E98A0 tLocal2;
    tLocal2 = tLocal1;
    Object_1410F3100* pLocal3 = (Object_1410F3100*)sub_00000001411283B0(pArg1);
    Object_1410F3100* pLocal4 = (Object_1410F3100*)sub_0000000141124880(pArg1);
    Object_1410E98A0 tLocal5;
    tLocal5 = tLocal2;
    void* pLocal6 = sub_00000001410F3100(pLocal4, pLocal3, &tLocal5);
    void* pLocal7 = sub_00000001410E63D0(pLocal6, sub_00000001411283B0(pArg1));
    sub_0000000141128E90(pArg1, pLocal6, sub_00000001411283B0(pArg1));
    return pLocal7;
}
