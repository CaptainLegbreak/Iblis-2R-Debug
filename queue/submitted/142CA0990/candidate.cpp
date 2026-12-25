// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA0990;
struct Object_142CA0990
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct bcRefCount
{
    ~bcRefCount();   // 0x0000000142C9FEA0
    void* _unk0x00[1];
};
extern char g_00000001479BD620[];   // 0x00000001479BD620
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870

// 0x0000000142CA0990
void sub_0000000142CA0990(Object_142CA0990* pArg1)
{
    pArg1->p00 = g_00000001479BD620;
    VectorDestructorIterator(&pArg1->n18, 8, 4, (void(*)(void*))sub_0000000142B6E870);
    ((SharedRef_1407E4300*)(&pArg1->n08))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((bcRefCount*)pArg1)->bcRefCount::~bcRefCount();
}
