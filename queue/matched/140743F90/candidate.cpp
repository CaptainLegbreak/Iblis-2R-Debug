// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_140743F90;
struct Object_140743F90
{
    void* p00;                              // 0x00
    char _unk0x08[0x100];
    unsigned char n108;                      // 0x108
    char _unk0x109[0x27];
    unsigned char n130;                      // 0x130
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000140335510
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000140743E70
    void* _unk0x00[1];
};
extern char g_0000000145C84178[];   // 0x0000000145C84178
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x0000000140743F90
void sub_0000000140743F90(Object_140743F90* pArg1)
{
    pArg1->p00 = g_0000000145C84178;
    sub_00000001415B67F0(&pArg1->n130);
    ((SharedRef_1407E4300*)(&pArg1->n108))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
