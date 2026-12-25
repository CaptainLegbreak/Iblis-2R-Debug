// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall inet_pton(int, void*, void*);
struct Object_1437CBD00;
struct Object_1437CBD00
{
    unsigned char n00;                  // 0x00
};

void sub_00000001437CF480(void*, void*);   // 0x00000001437CF480

// 0x00000001437CBD00
bool sub_00000001437CBD00(void* pArg1, Object_1437CBD00* pArg2)
{
    if (false)
    {
        sub_00000001437CF480(&pArg1, pArg2);
    }
    return inet_pton(23, pArg1, &pArg2->n00) == 1;
}
