// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_1415FF3D0;
struct Object_1415FF3D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                      // 0x558
    char _unk0x559[0x37];
    unsigned char n590;                      // 0x590
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140335510
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x00000001415E6640
    void* _unk0x00[1];
};
extern char g_0000000145FA9410[];   // 0x0000000145FA9410
void sub_0000000140356B90(void*);   // 0x0000000140356B90
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415FF3D0
void sub_00000001415FF3D0(Object_1415FF3D0* pArg1)
{
    pArg1->p00 = g_0000000145FA9410;
    sub_0000000140356B90(&pArg1->n590);
    ((SharedRef_1407E4300*)(&pArg1->n558))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
