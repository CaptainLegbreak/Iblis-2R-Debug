// iblis: lang:c
typedef struct Object_142A29AA0 Object_142A29AA0;
typedef struct Object_142A29AA0_1 Object_142A29AA0_1;
typedef struct Object_142A29B60 Object_142A29B60;

__declspec(dllimport) int __stdcall ntohl(int);
struct Object_142A29AA0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
struct Object_142A29AA0_1
{
    void* _unk0x00[3];
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200
void sub_0000000142A29550(void*);   // 0x0000000142A29550
unsigned char sub_0000000142A29B60(Object_142A29B60*);   // 0x0000000142A29B60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000142A29AA0
unsigned char sub_0000000142A29AA0(Object_142A29AA0* pArg1)
{
    unsigned char nLocal1 = 0;
    switch (pArg1->n10)
    {
    case 0:
    case 3:
    {
        nLocal1 = 0;
        break;
    }
    case 1:
    {
        nLocal1 = !ntohl(pArg1->n00);
        break;
    }
    case 2:
    {
            Object_142A29AA0_1 tLocal2;
        sub_0000000142A29200(&tLocal2, pArg1);
        sub_0000000142A29550(&tLocal2);
        if (sub_0000000142A29B60((Object_142A29B60*)(&tLocal2)))
        {
            nLocal1 = sub_0000000142A29AA0((Object_142A29AA0*)(&tLocal2));
        }
        sub_0000000140345910(&tLocal2);
    }
    }
    return (unsigned char)nLocal1;
}
