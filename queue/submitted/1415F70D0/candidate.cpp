// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415F70D0;
struct Object_1415F70D0
{
    char _unk0x00[0xA40];
    int nA40;                           // 0xA40
};

void* sub_000000014158F420();   // 0x000000014158F420
float sub_000000014158F560();   // 0x000000014158F560

// 0x00000001415F70D0
void sub_00000001415F70D0(Object_1415F70D0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = sub_000000014158F420();
        float fLocal2 = sub_000000014158F560();
        int nLocal3 = *(int*)((char*)&pLocal1 + 0) - (int)((float)(*(int*)((char*)&pLocal1 + 0)) * fLocal2);
        int nLocal4 = *(int*)((char*)&pLocal1 + 4) - (int)((float)(*(int*)((char*)&pLocal1 + 4)) * fLocal2);
        if (nLocal3 > nLocal4)
        {
            pArg1->nA40 += nLocal3;
            return;
        }
        pArg1->nA40 += nLocal4;
    }
}
