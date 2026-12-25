// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A0C670;

struct Static_142A0BAC0
{
    Static_142A0BAC0();   // 0x0000000142A0BAC0
    ~Static_142A0BAC0();   // 0x0000000142A0C2A0
    void* _unk0x00[1];
};
int sub_0000000142A0CC60(Object_142A0C670*, void*, unsigned char*);   // 0x0000000142A0CC60
// iblis: differs the result is used here

// 0x00000001429F6300
int sub_00000001429F6300(void* pArg1)
{
    static Static_142A0BAC0 s_t14AFBEB30;
    return sub_0000000142A0CC60((Object_142A0C670*)(&s_t14AFBEB30), (void*)"Example: Console", (unsigned char*)pArg1);
}
