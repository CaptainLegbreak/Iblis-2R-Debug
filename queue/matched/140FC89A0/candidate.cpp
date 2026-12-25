// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485AA0;
struct Object_140FC89A0;
struct Object_140FC89A0
{
    void* _unk0x00[3];
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC7030(void*, int, void*);   // 0x0000000140FC7030

// 0x0000000140FC89A0
void* sub_0000000140FC89A0(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = 112;
    Object_140FC89A0 tLocal2;
    return sub_0000000140FC7030(pArg1, nArg2, sub_0000000140485AA0((Object_140485AA0*)(&tLocal2), (long long)(&nLocal1), 1));
}
