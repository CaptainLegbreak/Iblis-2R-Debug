// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Empty;
struct Object_142A7FF90;
struct Empty {};
struct Object_142A7FF90
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};

struct Static_14AFBFBD0
{
    int m00 = 0;
    void* m08;
    long long m10;
    long long m18;
    unsigned char m20;
    void* m28;
    void* m30;
    void* m38;
};
void* sub_0000000142A8D7A0(void*, void*);   // 0x0000000142A8D7A0
void sub_0000000142A9AD00(void*, void*);   // 0x0000000142A9AD00
void* sub_0000000142AA45D0(const Empty&);   // 0x0000000142AA45D0
void* sub_0000000142AB7380();   // 0x0000000142AB7380

// 0x0000000142A7FF90
void* sub_0000000142A7FF90(void* pArg1, void* pArg2, int nArg3)
{
    Object_142A7FF90* pLocal1 = (Object_142A7FF90*)sub_0000000142AB7380();
    static Static_14AFBFBD0 s_t14AFBFBD0 = { {}, pLocal1, 0, 0, 1, (void*)sub_0000000142AB7380, sub_0000000142AA45D0(Empty{}), (void*)sub_0000000142A8D7A0 };
    s_t14AFBFBD0.m00 = nArg3;
    s_t14AFBFBD0.m10 = (long long)pLocal1->p80;
    pLocal1->p80 = &s_t14AFBFBD0;
    sub_0000000142A9AD00(pArg2, &s_t14AFBFBD0.m18);
    return pArg2;
}
