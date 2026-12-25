// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143320AC0;
struct Object_143320AC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
};

extern char g_00000001481A1770[];   // 0x00000001481A1770
namespace pmConstantBufferView { 
void pmConstantBufferView(void*);   // 0x00000001432E73F0
}
namespace pmPersistentName { 
void* pmPersistentName(void*);   // 0x0000000143321CA0
}

// 0x0000000143320AC0
void* sub_0000000143320AC0(Object_143320AC0* pArg1)
{
    pmConstantBufferView::pmConstantBufferView(pArg1);
    pArg1->p00 = g_00000001481A1770;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pmPersistentName::pmPersistentName(&pArg1->n20);
    return pArg1;
}
