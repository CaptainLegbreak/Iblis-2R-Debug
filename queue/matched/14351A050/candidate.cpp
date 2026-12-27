// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_14351A4B0;
struct SARC4Key;
struct Object_14351A050;
struct Object_14351A050_1;
struct Object_14351A050
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x107];
    unsigned char n120;                     // 0x120
};
struct Object_14351A050_1
{
    Object_14351A050_1();                   // 0x000000014351A450
    ~Object_14351A050_1();                  // 0x000000014351A4B0
    long long _unk0x00[34];
};
struct Interface_14351A050
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*, void*, void*);
};

void* size(void*);   // 0x000000014039A0F0
void* data(void*);   // 0x0000000140486430
void* sub_0000000143519730(void*);   // 0x0000000143519730
void SARC4ProcessBuffer(void*, unsigned long long, void*, SARC4Key*);   // 0x000000014352A350
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014351A050
unsigned char sub_000000014351A050(Object_14351A050* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg4 > size(&pArg1->n120))
    {
        return 0;
    }
    memcpy(data(&pArg1->n120), pArg2, (unsigned long long)pArg4);
    Object_14351A050_1 tLocal1;
    SARC4ProcessBuffer(data(&pArg1->n120), (unsigned long long)pArg4, &pArg1->n18, (SARC4Key*)(&tLocal1));
    void* pLocal2 = sub_0000000143519730(pArg1);
    return (unsigned char)((Interface_14351A050*)pLocal2)->vf2(data(&pArg1->n120), pArg3, pArg4);
}
