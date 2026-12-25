// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_143925220;
struct Object_143925220
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000143925820
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x000000014383BC00
    void* _unk0x00[1];
};
extern char g_0000000148348AF8[];   // 0x0000000148348AF8
void sub_0000000143925820(void*);   // 0x0000000143925820

// 0x0000000143925220
void sub_0000000143925220(Object_143925220* pArg1)
{
    pArg1->p00 = g_0000000148348AF8;
    sub_0000000143925820(&pArg1->n20);
    ((SharedRef_1407E4300*)(&pArg1->n08))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
