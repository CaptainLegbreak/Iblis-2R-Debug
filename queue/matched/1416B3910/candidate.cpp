// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_1416B3910;
struct Object_1416B3910
{
    void* p00;                              // 0x00
    char _unk0x08[0x88];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x237];
    unsigned char n2C8;                      // 0x2C8
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140744050
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x00000001415B0190
    void* _unk0x00[1];
};
extern char g_0000000145FC5FE8[];   // 0x0000000145FC5FE8
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001416B3910
void sub_00000001416B3910(Object_1416B3910* pArg1)
{
    pArg1->p00 = g_0000000145FC5FE8;
    sub_0000000140356B90(&pArg1->n2C8);
    ((SharedRef_1407E4300*)(&pArg1->n90))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
