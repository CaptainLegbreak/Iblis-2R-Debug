// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x138];
    void* pClientList;                  // 0x138
};
struct D2ClientStrc
{
    char _unk0x00[0x628];
    void* pNext;                        // 0x628
};

void* sub_0000000140B9AA40(void*, D2ClientStrc*, int);   // 0x0000000140B9AA40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B9A240
void sub_0000000140B9A240(D2GameStrc* pArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)pArg1->pClientList;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->pNext;
        sub_0000000140B9AA40(pArg1, (D2ClientStrc*)pLocal1, 1);
        pLocal1 = (D2ClientStrc*)pLocal2;
    }
}
