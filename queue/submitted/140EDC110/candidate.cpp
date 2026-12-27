// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct D2AiControlStrc;
struct D2AiTickStrc;
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;       // 0x00
};

void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140EE0360(void*, void*, void*);   // 0x0000000140EE0360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EE0870(void*, void*, void*);   // 0x0000000140EE0870
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EDC110
void sub_0000000140EDC110(void* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    if (pArg3->ptAiControl->n44)
    {
        sub_0000000140EE0870(pArg1, pArg2, pArg3);
        return;
    }
    sub_0000000140EE0360(pArg1, pArg2, pArg3);
}
