// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485AA0;
struct Object_140C7D720;
struct Object_140C7D720_1;
struct Object_140C7D720_2;
struct Object_140C7D720
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140C7D720_1
{
    Object_140C7D720* p00;              // 0x00
};
struct Object_140C7D720_2
{
    void* _unk0x00[2];
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80

// 0x0000000140C7D720
int ClientSend_SCMD_ENDGAME(int nArg1)
{
    unsigned char nLocal1 = 6;
    Object_140C7D720_1* pLocal2 = (Object_140C7D720_1*)sub_0000000140FC3E80();
    void* pLocal3 = pLocal2->p00->p28;
    Object_140C7D720_2 tLocal5;
    void* pLocal4 = sub_0000000140485AA0((Object_140485AA0*)(&tLocal5), (long long)(&nLocal1), 1);
    ((void (*)(void*, int, void*))pLocal3)(pLocal2, nArg1, pLocal4);
    return 1;
}
