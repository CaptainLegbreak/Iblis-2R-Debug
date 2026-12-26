// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143695350_1;
struct Object_1436CC400_1;
struct Object_1436CC850;
struct Object_1436CC850_1;
struct Object_1436CC850
{
    char _unk0x00[0x238];
    void* p238;                         // 0x238
    char _unk0x240[0x8];
    void* p248;                         // 0x248
};
struct Object_1436CC850_1
{
    unsigned char n00;                  // 0x00
};

extern char Curl_cmalloc[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
int sub_00000001436CBFD0(Object_143695350_1*, long long, long long);   // 0x00000001436CBFD0
int sub_00000001436CC400(Object_1436CC400_1*, void*, void*);   // 0x00000001436CC400
int sub_00000001436CC4A0(unsigned char*, unsigned long long);   // 0x00000001436CC4A0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436CC850
int sub_00000001436CC850(Object_1436CC850* pArg1)
{
    void* pLocal1 = pArg1->p238;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    long long nLocal4 = 0;
    void* pLocal5 = pArg1->p248;
    if (!pLocal1)
    {
        return 43;
    }
    void* pLocal6;
    if ((long long)pLocal5 < 0)
    {
        pLocal6 = (void*)strlen((const char*)pLocal1);
    }
    else
    {
        pLocal6 = pLocal5;
    }
    unsigned long long nLocal8;
    int nLocal7 = sub_00000001436CC400((Object_1436CC400_1*)pArg1, &pLocal2, &nLocal8);
    if (nLocal7)
    {
    }
    else
    {
        void* pLocal9 = (char*)pLocal6 + 2 + nLocal8;
        int nLocal11;
        unsigned long long nLocal10 = (long long)sub_00000001436CC4A0((unsigned char*)(&nLocal11), (unsigned long long)pLocal9);
        pLocal3 = ((void* (*)(void*))((void*)(*(long long*)Curl_cmalloc)))((char*)pLocal9 + 1 + nLocal10);
        if (!pLocal3)
        {
            nLocal7 = 27;
        }
        else
        {
            ((Object_1436CC850_1*)((char*)pLocal3 + nLocal4))->n00 = 48;
            ++nLocal4;
            memcpy((char*)pLocal3 + nLocal4, &nLocal11, nLocal10);
            nLocal4 += nLocal10;
            ((Object_1436CC850_1*)((char*)pLocal3 + nLocal4))->n00 = (unsigned char)(nLocal8 >> 8 & 255);
            ++nLocal4;
            ((Object_1436CC850_1*)((char*)pLocal3 + nLocal4))->n00 = (unsigned char)(nLocal8 & 255);
            ++nLocal4;
            memcpy((char*)pLocal3 + nLocal4, pLocal2, nLocal8);
            nLocal4 += nLocal8;
            memcpy((char*)pLocal3 + nLocal4, pLocal1, (unsigned long long)pLocal6);
            nLocal4 += (long long)pLocal6;
            nLocal7 = sub_00000001436CBFD0((Object_143695350_1*)pArg1, (long long)pLocal3, nLocal4);
        }
    }
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    return nLocal7;
}
