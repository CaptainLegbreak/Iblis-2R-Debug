// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObjectEx(void*, int, int);
struct Object_1442BDF50;
struct Object_1442BDF50_1;
struct Object_1442BDF50_2;
struct Object_1442BDF50_3;
struct Object_1442BDF50
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1442BDF50_1
{
    char _unk0x00[0x3760];
    int n3760;                          // 0x3760
    char _unk0x3764[0x74];
    void* p37D8;                        // 0x37D8
};
struct Object_1442BDF50_2
{
    char _unk0x00[0xF58];
    void* pF58;                         // 0xF58
};
struct Object_1442BDF50_3
{
    long long _unk0x00[2];
};

void mt_decode_mb_rows(void*, void*, int);   // 0x00000001442BC9B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001442BDF50
int sub_00000001442BDF50(Object_1442BDF50* pArg1)
{
    int nLocal1 = pArg1->n00;
    Object_1442BDF50_1* pLocal2 = (Object_1442BDF50_1*)pArg1->p08;
    void* pLocal3 = pArg1->p10;
    while (true)
    {
        if (*(volatile int*)&pLocal2->n3760 == 0)
        {
            break;
        }
        if ((WaitForSingleObjectEx((void*)((long long*)pLocal2->p37D8)[nLocal1], -1, 0) != 0) == false)
        {
            if (*(volatile int*)&pLocal2->n3760 == 0)
            {
                break;
            }
            else
            {
                Object_1442BDF50_2* pLocal4 = (Object_1442BDF50_2*)pLocal3;
                Object_1442BDF50_3 tLocal5;
                pLocal4->pF58 = &tLocal5;
                mt_decode_mb_rows(pLocal2, pLocal4, nLocal1 + 1);
            }
        }
    }
    return 0;
}
