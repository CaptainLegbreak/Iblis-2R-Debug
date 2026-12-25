// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_1408C6360;
struct Object_1408C6360
{
    void* p00;                              // 0x00
    char _unk0x08[0x5F0];
    unsigned char n5F8;                      // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                      // 0x628
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140335510
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000140727BC0
    void* _unk0x00[1];
};
extern char g_0000000145CAEEB0[];   // 0x0000000145CAEEB0
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x00000001408C6360
void sub_00000001408C6360(Object_1408C6360* pArg1)
{
    pArg1->p00 = g_0000000145CAEEB0;
    sub_00000001415B67F0(&pArg1->n628);
    ((SharedRef_1407E4300*)(&pArg1->n5F8))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
