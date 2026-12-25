// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C3030;
struct Object_1403C3030
{
    void* p00;                              // 0x00
};

void* sub_00000001403BDC80(void*, void*, void*, void*);   // 0x00000001403BDC80
void* sub_00000001403BF360(void*, void*);   // 0x00000001403BF360
bool sub_00000001403C0CA0(void*, void*, void*);   // 0x00000001403C0CA0
void* sub_00000001403C15F0(void*, void*);   // 0x00000001403C15F0
void* sub_00000001403C3100(void*);   // 0x00000001403C3100

// 0x00000001403C3030
void* sub_00000001403C3030(Object_1403C3030* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403C15F0(pArg1, &nLocal1);
    Object_1403C3030* pLocal2 = (Object_1403C3030*)sub_00000001403BDC80(pArg1, pArg1->p00, &pArg1->p00, pArg3);
    if (pLocal2 == pArg1 || sub_00000001403C0CA0(&nLocal1, pArg3, sub_00000001403C3100(pLocal2)))
    {
        sub_00000001403BF360(pArg2, &pArg1->p00);
        return pArg2;
    }
    sub_00000001403BF360(pArg2, pLocal2);
    return pArg2;
}
