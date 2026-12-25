// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_142C9F040;
struct Object_142C9F040
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142C9D520
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000142C9FEA0
    void* _unk0x00[1];
};
extern char g_00000001479BD230[];   // 0x00000001479BD230
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0

// 0x0000000142C9F040
void sub_0000000142C9F040(Object_142C9F040* pArg1)
{
    pArg1->p00 = g_00000001479BD230;
    sub_0000000142B6E9B0(&pArg1->n28);
    ((SharedRef_1407E4300*)(&pArg1->n20))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
