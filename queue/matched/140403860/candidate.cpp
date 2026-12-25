// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140403860;
struct Object_140403860_1;
struct Object_140403860
{
    void* _unk0x00[2];
};
struct Object_140403860_1
{
    char _unk0x00[0xFD];
    unsigned char nFD;                  // 0xFD
};

namespace blz { namespace string { 
void* from_c_str(void*, void*);   // 0x0000000140384160
}}
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x0000000140403860
void* sub_0000000140403860(unsigned char nArg1, int nArg2)
{
    Object_140403860_1* pLocal1 = (Object_140403860_1*)DATATBLS_GetLevelsTxtRecord(nArg1, nArg2);
    if (pLocal1)
    {
        Object_140403860 tLocal3;
        void* pLocal2 = &tLocal3;
        return StrGetStringByKey(blz::string::from_c_str(pLocal2, &pLocal1->nFD));
    }
    return sub_0000000140F44550(0x150D);
}
