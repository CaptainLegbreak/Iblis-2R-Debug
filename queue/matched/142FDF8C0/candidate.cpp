// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_142FDF8C0;
struct Object_142FDF8C0
{
    void* p00;                              // 0x00
    char _unk0x08[0xD0];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000141A72100
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x000000014110BC90
    void* _unk0x00[1];
};
extern char g_0000000147C04388[];   // 0x0000000147C04388
void sub_0000000142FE3310(void*);   // 0x0000000142FE3310

// 0x0000000142FDF8C0
void sub_0000000142FDF8C0(Object_142FDF8C0* pArg1)
{
    pArg1->p00 = g_0000000147C04388;
    sub_0000000142FE3310(&pArg1->nE0);
    ((SharedRef_1407E4300*)(&pArg1->nD8))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
