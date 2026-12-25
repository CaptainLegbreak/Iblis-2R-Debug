// The code of 0x0000000142C9E900 with other addresses and constants; the names are placeholders.
struct Object_142C9FAD0;
struct Object_142C9FAD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142C9CEE0
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000142C9FEA0
    void* _unk0x00[1];
};
extern char g_00000001479BD590[];   // 0x00000001479BD590
void bcDestroyMutex(void*);   // 0x0000000142C9E3D0

// 0x0000000142C9FAD0
void sub_0000000142C9FAD0(Object_142C9FAD0* pArg1)
{
    pArg1->p00 = g_00000001479BD590;
    bcDestroyMutex(&pArg1->n38);
    ((SharedRef_1407E4300*)(&pArg1->n10))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
