// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298CAE0;

void sub_000000014298CA80(void*, int);   // 0x000000014298CA80
void sub_000000014298CAE0(Object_14298CAE0*, void*);   // 0x000000014298CAE0

// 0x00000001429CCFF0
void sub_00000001429CCFF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (!(nArg6 & 0xFF000000))
    {
        return;
    }
    sub_000000014298CAE0((Object_14298CAE0*)pArg1, pArg2);
    sub_000000014298CAE0((Object_14298CAE0*)pArg1, pArg3);
    sub_000000014298CAE0((Object_14298CAE0*)pArg1, pArg4);
    sub_000000014298CAE0((Object_14298CAE0*)pArg1, pArg5);
    sub_000000014298CA80(pArg1, nArg6);
}
