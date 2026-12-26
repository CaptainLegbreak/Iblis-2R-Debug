// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351A4B0;
struct Object_14352A350_1;
struct Object_14351A050;
struct Object_14351A050_1;
struct Object_14351A050
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x107];
    unsigned char n120;                 // 0x120
};
struct Object_14351A050_1
{
    long long _unk0x00[34];
};
struct Interface_14351A050
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, void*, void*);
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000143519730(void*);   // 0x0000000143519730
void sub_000000014352A350(void*, unsigned long long, void*, Object_14352A350_1*);   // 0x000000014352A350
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Class_14351A050_0
{
    Class_14351A050_0();   // 0x000000014351A450
    ~Class_14351A050_0();   // 0x000000014351A4B0
    long long _unk0x00[34];
};

// 0x000000014351A050
unsigned char sub_000000014351A050(Object_14351A050* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg4 > sub_000000014039A0F0(&pArg1->n120))
    {
        return 0;
    }
    memcpy(sub_0000000140486430(&pArg1->n120), pArg2, (unsigned long long)pArg4);
    Class_14351A050_0 tLocal1;
    sub_000000014352A350(sub_0000000140486430(&pArg1->n120), (unsigned long long)pArg4, &pArg1->n18, (Object_14352A350_1*)((Object_14351A050_1*)&tLocal1));
    void* pLocal2 = sub_0000000143519730(pArg1);
    return (unsigned char)((Interface_14351A050*)pLocal2)->vf2(sub_0000000140486430(&pArg1->n120), pArg3, pArg4);
}
