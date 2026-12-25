// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall ntohl(int);
struct Object_142A29B60;
struct Object_142A299D0;
struct Object_142A299D0_1;
struct Object_142A299D0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
struct Object_142A299D0_1
{
    void* _unk0x00[3];
};

void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000142A29200(void*, void*);   // 0x0000000142A29200
void sub_0000000142A29550(void*);   // 0x0000000142A29550
bool sub_0000000142A29B60(Object_142A29B60*);   // 0x0000000142A29B60

// 0x0000000142A299D0
bool sub_0000000142A299D0(Object_142A299D0* pArg1)
{
    bool nLocal1 = 0;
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
        nLocal1 = ntohl(pArg1->n00) == 0x7F000001;
        break;
    }
    case 2:
    {
            Object_142A299D0_1 tLocal2;
        sub_0000000142A29200(&tLocal2, pArg1);
        sub_0000000142A29550(&tLocal2);
        if (sub_0000000142A29B60((Object_142A29B60*)(&tLocal2)))
        {
            nLocal1 = sub_0000000142A299D0((Object_142A299D0*)(&tLocal2));
        }
        sub_0000000140345910(&tLocal2);
    }
    }
    return (bool)nLocal1;
}
