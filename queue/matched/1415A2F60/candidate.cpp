// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1415A2F60;
struct Object_1415A2F60
{
    unsigned char n00;                  // 0x00
};

int sub_00000001415A4170(void*, int, int);   // 0x00000001415A4170
int sub_00000001415A5A80(int);   // 0x00000001415A5A80

// 0x00000001415A2F60
int sub_00000001415A2F60(Object_1415A2F60* pArg1)
{
    int nLocal1 = 0;
    if (!sub_00000001415A4170(&pArg1->n00, 0, 0))
    {
        nLocal1 = sub_00000001415A5A80(GetLastError());
    }
    return nLocal1;
}
