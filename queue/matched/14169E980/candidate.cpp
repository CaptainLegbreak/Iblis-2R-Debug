// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_14169E980;
struct Object_14169E980
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x307];
    unsigned char n360;                      // 0x360
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x000000014169E8E0
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x00000001403FCB10
    void* _unk0x00[1];
};
extern char g_0000000145FC1E60[];   // 0x0000000145FC1E60
void sub_0000000140386370(void*);   // 0x0000000140386370

// 0x000000014169E980
void sub_000000014169E980(Object_14169E980* pArg1)
{
    pArg1->p00 = g_0000000145FC1E60;
    sub_0000000140386370(&pArg1->n360);
    ((SharedRef_1407E4300*)(&pArg1->n58))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
