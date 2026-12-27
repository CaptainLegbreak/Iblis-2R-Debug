// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AD1C0;
struct Object_1433AD1C0_1;
struct Object_1433AD1C0_2;
struct Object_1433AD1C0_2
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_1433AD1C0_1
{
    void* _unk0x00[2];
};
struct Object_1433AD1C0
{
    char _unk0x00[0x20];
    Object_1433AD1C0_2* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    char _unk0x38[0x20];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
};

void* sub_0000000143376900(void*, void*);   // 0x0000000143376900
void* sub_0000000143378DD0(void*, void*);   // 0x0000000143378DD0
void sub_000000014337F160(void*);   // 0x000000014337F160
int sub_0000000143399130(void*, void*, void*, void*, int);   // 0x0000000143399130
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433B2D90(void*);   // 0x00000001433B2D90
void* sub_00000001433B2DB0(void*);   // 0x00000001433B2DB0
void* sub_00000001433B5E90(void*);   // 0x00000001433B5E90

// 0x00000001433AD1C0
void sub_00000001433AD1C0(Object_1433AD1C0* pArg1)
{
    int cmdListCount = (int)sub_00000001433B5E90(&pArg1->n58);
    if (cmdListCount == 0)
        return;
    void* d3dLists = sub_00000001433B2D90(&pArg1->n58);
    void* residencySets = sub_00000001433B2DB0(&pArg1->n70);
    void* AtScopeExit;
    sub_0000000143378DD0(&AtScopeExit, pArg1);
    Object_1433AD1C0_1 _scopeGuard4;
    sub_0000000143376900(&_scopeGuard4, &AtScopeExit);
    int hr = sub_0000000143399130(&pArg1->p20->n2D0, pArg1->p30, d3dLists, residencySets, cmdListCount);
    if (hr < 0)
    {
        pArg1->nA8 = hr;
        pArg1->pB0 = (void*)"ExecuteCommandLists";
        sub_000000014337F160(&_scopeGuard4);
        return;
    }
    sub_000000014337F160(&_scopeGuard4);
}
