// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B815A0;
struct Object_142B815A0_2;
struct Object_142B815A0_3;
struct Object_142B71190;
struct Object_142B71190_1;
struct Object_142B71190_2;
struct Object_142B71190
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142B71190_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_142B71190_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

struct PooledRef_1407E4300
{
    ~PooledRef_1407E4300();   // 0x0000000142B6E840
    void* _unk0x00[1];
};
bool sub_0000000142B69FA0(void*, void*);   // 0x0000000142B69FA0
void sub_0000000142B6DA10(void*, void*);   // 0x0000000142B6DA10
void* sub_0000000142B6F8E0(void*);   // 0x0000000142B6F8E0
void* sub_0000000142B75FD0(void*);   // 0x0000000142B75FD0
void sub_0000000142B815A0(Object_142B815A0_2*, Object_142B815A0*, Object_142B815A0_3*);   // 0x0000000142B815A0

// 0x0000000142B71190
void sub_0000000142B71190(Object_142B71190_2* pArg1, Object_142B71190* pArg2)
{
    void* pLocal1;
    sub_0000000142B6DA10(&pLocal1, &pArg2->n08);
    if (sub_0000000142B69FA0(&pLocal1, 0) && ((Object_142B71190_1*)sub_0000000142B6F8E0(&pLocal1))->p20 == pArg1->p00)
    {
        void* pLocal2 = pArg1->p08;
        void* pLocal3 = pArg1->p00;
        void* pLocal4 = sub_0000000142B75FD0(&pLocal1);
        sub_0000000142B815A0((Object_142B815A0_2*)pLocal2, (Object_142B815A0*)pLocal4, (Object_142B815A0_3*)pLocal3);
    }
    ((PooledRef_1407E4300*)(&pLocal1))->PooledRef_1407E4300::~PooledRef_1407E4300();
}
