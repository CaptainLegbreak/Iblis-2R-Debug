// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A71F0;

void sub_00000001439A71F0(Object_1439A71F0*, Object_1439A71F0*, unsigned char);   // 0x00000001439A71F0

// 0x00000001439A7B30
void sub_00000001439A7B30(void* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; (long long)((char*)pArg2 - (char*)pArg1) / 24 >= 2; pArg2 = (char*)pArg2 - 24)
    {
        sub_00000001439A71F0((Object_1439A71F0*)pArg1, (Object_1439A71F0*)pArg2, nArg3);
    }
}
