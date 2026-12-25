// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143022670;
struct Object_143022670_1;
struct Object_143022670
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x1DC0];
    unsigned char n1DE0;                // 0x1DE0
};
struct Object_143022670_1
{
    void* _unk0x00[3];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern char g_000000014B026BF0[];   // 0x000000014B026BF0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void sub_000000014302D560(void*, void*);   // 0x000000014302D560

// 0x0000000143022670
void sub_0000000143022670(Object_143022670* pArg1)
{
    int nLocal1 = pArg1->n18;
    for (; nLocal1 < pArg1->n1C; ++nLocal1)
    {
        sub_000000014302D560((void**)g_000000014B026BF0 + nLocal1, 0);
    }
    Object_143022670_1 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, 0);
    sub_0000000142B6ECA0(&pArg1->n1DE0, &tLocal2);
    ((SharedRef_1407E4300*)(&tLocal2))->SharedRef_1407E4300::~SharedRef_1407E4300();
}
