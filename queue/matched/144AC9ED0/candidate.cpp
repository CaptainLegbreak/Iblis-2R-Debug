// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC9ED0;
struct Object_144AC9ED0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149089A10[];   // 0x0000000149089A10
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144ACDC40(void*);   // 0x0000000144ACDC40
void* sub_0000000144ACDC60(void*);   // 0x0000000144ACDC60
void* sub_0000000144B144E0(void*, void*, void*, int);   // 0x0000000144B144E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144AC9ED0
void* sub_0000000144AC9ED0(Object_144AC9ED0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149089A10;
    void* pLocal1 = sub_0000000140335550((void*)312, &pArg1->n10);
    int nLocal2 = *(int*)sub_0000000140472AD0(pArg4);
    void* pLocal3 = sub_0000000144ACDC60(pArg3);
    void* pLocal4 = sub_0000000144ACDC40(pArg2);
    sub_0000000144B144E0(pLocal1, pLocal4, pLocal3, nLocal2);
    return pArg1;
}
