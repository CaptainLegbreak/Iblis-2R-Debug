// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143623380;
struct Object_143623380
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x97];
    void* pC8;                              // 0xC8
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    unsigned char nE4;                      // 0xE4
    unsigned char nE5;                      // 0xE5
    unsigned char nE6;                      // 0xE6
    unsigned char nE7;                      // 0xE7
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000140548280(void*, int);   // 0x0000000140548280
void* sub_0000000141573E70(unsigned char*, unsigned char);   // 0x0000000141573E70
void* sub_0000000143625280(void*, unsigned char);   // 0x0000000143625280
void* sub_0000000143625440(void*);   // 0x0000000143625440
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001436478A0(void*, void*);   // 0x00000001436478A0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0
bool bcCreateSemaphore(void*, int);   // 0x00000001437ADD20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143623380
void* sub_0000000143623380(Object_143623380* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143625440(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    sub_00000001436478A0(pLocal1, pArg2);
    pArg1->pC8 = nullptr;
    void* pLocal2 = &pArg1->nE0;
    sub_0000000140548280(pLocal2, 0);
    pArg1->nE4 = 0;
    pArg1->nE5 = 0;
    void* pLocal3 = &pArg1->nE6;
    sub_0000000141573E70((unsigned char*)pLocal3, 1);
    void* pLocal4 = &pArg1->nE7;
    sub_0000000141573E70((unsigned char*)pLocal4, 0);
    void* pLocal5 = &pArg1->nE8;
    sub_0000000143625280(pLocal5, 0);
    sub_00000001437AC6D0(&pArg1->nD0);
    bcCreateSemaphore(&pArg1->nD8, 0);
    return pArg1;
}
