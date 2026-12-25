// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_14169A540;
struct Object_14169A540
{
    void* p00;                              // 0x00
    char _unk0x08[0x138];
    unsigned char n140;                      // 0x140
    char _unk0x141[0x13F];
    unsigned char n280;                      // 0x280
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140743F90
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000140743F90
    void* _unk0x00[1];
};
extern char g_0000000145FBDD68[];   // 0x0000000145FBDD68
void sub_0000000140743F90(void*);   // 0x0000000140743F90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014169A540
void sub_000000014169A540(Object_14169A540* pArg1)
{
    pArg1->p00 = g_0000000145FBDD68;
    sub_0000000140743F90(&pArg1->n280);
    ((SharedRef_1407E4300*)(&pArg1->n140))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
