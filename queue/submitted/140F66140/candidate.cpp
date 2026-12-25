// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F67000;
struct Object_140F678E0;
struct Object_140F66140;
struct Object_140F66140
{
    void* _unk0x00[3];
};

void sub_0000000140F653A0(void*, void*, void*, unsigned char);   // 0x0000000140F653A0
void* sub_0000000140F67000(Object_140F67000*, long long);   // 0x0000000140F67000
void sub_0000000140F678E0(Object_140F678E0*);   // 0x0000000140F678E0
void* sub_0000000140F6B900(void*);   // 0x0000000140F6B900

// 0x0000000140F66140
void sub_0000000140F66140(void* pArg1, void* pArg2, unsigned char nArg3)
{
    long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 3;
    if (nLocal1 > 1)
    {
        Object_140F66140 tLocal2;
        sub_0000000140F67000((Object_140F67000*)(&tLocal2), nLocal1);
        sub_0000000140F653A0(pArg1, pArg2, sub_0000000140F6B900(&tLocal2), nArg3);
        sub_0000000140F678E0((Object_140F678E0*)(&tLocal2));
    }
}
