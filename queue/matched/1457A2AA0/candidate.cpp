// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A2AA0;
struct Object_1457A2AA0_1;
struct Object_1457A2AA0
{
    Object_1457A2AA0_1* p00;            // 0x00
};
struct Object_1457A2AA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143DD07E0(void*, void*);   // 0x0000000143DD07E0

// 0x00000001457A2AA0
void* sub_00000001457A2AA0(Object_1457A2AA0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = (Object_1457A2AA0_1*)(&pArg1->p00->n08);
    sub_0000000143DD07E0(pArg2, pLocal1);
    return pArg2;
}
