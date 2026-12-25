// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001443A48A0(void*, int, void*, int);   // 0x00000001443A48A0

// 0x00000001443A4A20
void sub_00000001443A4A20(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        ((int*)pArg5)[nLocal1] = sub_00000001443A48A0(pArg1, nArg2, (void*)((long long*)pArg3)[nLocal1], nArg4);
    }
}
