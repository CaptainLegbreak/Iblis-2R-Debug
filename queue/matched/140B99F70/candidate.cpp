// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2ClientStrc
{
    char _unk0x00[0x2B0];
    void* ptGame;                       // 0x2B0
};

void* ClientOpenFromId(int);   // 0x0000000140C84780
void sub_0000000140C847F0(int);   // 0x0000000140C847F0
int GameHasClientById(void*, int);   // 0x0000000140C86880
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B99F70
void* GameOpenFromClientID(int nArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    void* pLocal2 = 0;
    if (pLocal1)
    {
        if (pLocal1->ptGame && GameHasClientById(pLocal1->ptGame, nArg1))
        {
            pLocal2 = pLocal1->ptGame;
        }
        sub_0000000140C847F0(nArg1);
    }
    return pLocal2;
}
