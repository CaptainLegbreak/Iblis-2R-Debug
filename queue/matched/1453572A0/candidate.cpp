// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453572A0;
struct Object_1453572A0
{
    void* _unk0x00[3];
};

struct Temp_14535B660
{
    Temp_14535B660(void*, void*);   // 0x0000000145358B80
    // iblis: differs a constructor
    ~Temp_14535B660();   // 0x000000014535B660
    void* aData[3];
};
Temp_14535B660 Made_14535B0F0();   // 0x000000014535B0F0
// iblis: differs a constructor
bool sub_00000001453584E0(void*, void*, void*, unsigned char);   // 0x00000001453584E0
void* sub_000000014535B090(void*, void*);   // 0x000000014535B090
void sub_000000014535B660(void*);   // 0x000000014535B660
void* sub_000000014535C3E0(void*);   // 0x000000014535C3E0

// 0x00000001453572A0
unsigned char sub_00000001453572A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_1453572A0 tLocal1;
    sub_000000014535B090(&tLocal1, (void*)&(const Temp_14535B660&)(pArg3 ? Temp_14535B660(pArg3, sub_000000014535C3E0(pArg1)) : Made_14535B0F0()));
    unsigned char nLocal2 = (unsigned char)sub_00000001453584E0(pArg1, pArg2, &tLocal1, nArg4);
    sub_000000014535B660(&tLocal1);
    return (unsigned char)nLocal2;
}
