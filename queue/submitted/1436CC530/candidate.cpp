// iblis: lang:c


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef struct Object_143695350_1 Object_143695350_1;
typedef struct Object_1436CC400_1 Object_1436CC400_1;
typedef struct Object_1436CC530 Object_1436CC530;
typedef struct Object_1436CC530_1 Object_1436CC530_1;
typedef struct Object_1436CC530_2 Object_1436CC530_2;
typedef struct Object_1436CC530_3 Object_1436CC530_3;
struct Object_1436CC530
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1436CC530_1
{
    char _unk0x00[0x6D8];
    unsigned int n6D8;                  // 0x6D8
};
struct Object_1436CC530_2
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_1436CC530_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};

extern char Curl_cmalloc[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
int sub_00000001436CBFD0(Object_143695350_1*, long long, long long);   // 0x00000001436CBFD0
int sub_00000001436CC400(Object_1436CC400_1*, void*, void*);   // 0x00000001436CC400
int sub_00000001436CC4A0(unsigned char*, unsigned long long);   // 0x00000001436CC4A0
extern void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436CC530
int sub_00000001436CC530(Object_1436CC530* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    Object_1436CC530_1* pLocal4 = (Object_1436CC530_1*)pArg1->p18;
    Object_1436CC530_2* pLocal5;
    nLocal1 = sub_00000001436CC400((Object_1436CC400_1*)pArg1, &pLocal2, &pLocal5);
    if (nLocal1)
    {
        goto fail;
    }
    {
        ++pLocal4->n6D8;
        void* pLocal6 = &pLocal5->n05;
            int nLocal8;
        unsigned long long nLocal7 = (long long)sub_00000001436CC4A0((unsigned char*)(&nLocal8), (unsigned long long)pLocal6);
        pLocal6 = (char*)pLocal6 + 1 + nLocal7;
        pLocal3 = ((void* (*)(void*))((void*)(*(long long*)Curl_cmalloc)))(pLocal6);
        if (!pLocal3)
        {
            nLocal1 = 27;
            goto fail;
        }
        ((unsigned char*)pLocal3)[0] = 130;
        memcpy(&((char*)pLocal3)[1], &nLocal8, nLocal7);
        ((Object_1436CC530_3*)((char*)pLocal3 + nLocal7))->n01 = (unsigned char)(pLocal4->n6D8 >> 8 & 255);
        ((Object_1436CC530_3*)((char*)pLocal3 + nLocal7))->n02 = (unsigned char)(pLocal4->n6D8 & 255);
        ((Object_1436CC530_3*)((char*)pLocal3 + nLocal7))->n03 = (unsigned char)((unsigned long long)pLocal5 >> 8 & 255);
        ((Object_1436CC530_3*)((char*)pLocal3 + nLocal7))->n04 = (unsigned char)((long long)pLocal5 & 255);
        memcpy((char*)pLocal3 + 5 + nLocal7, pLocal2, (unsigned long long)pLocal5);
        ((unsigned char*)pLocal3)[(long long)(5 + (long long)pLocal5 + (char*)(void*)nLocal7)] = 0;
        nLocal1 = sub_00000001436CBFD0((Object_143695350_1*)pArg1, (long long)pLocal3, (long long)pLocal6);
    }
fail:
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
    return nLocal1;
}
