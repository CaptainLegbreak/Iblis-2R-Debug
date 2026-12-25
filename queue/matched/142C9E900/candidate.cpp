// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C9E900;
struct Object_142C9E900
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000142C9FEA0
    void* _unk0x00[1];
};
extern char g_00000001479BD200[];   // 0x00000001479BD200
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870

// 0x0000000142C9E900
void sub_0000000142C9E900(Object_142C9E900* pArg1)
{
    pArg1->p00 = g_00000001479BD200;
    sub_0000000142B6E870(&pArg1->n18);
    ((SharedRef_1407E4300*)(&pArg1->n08))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
