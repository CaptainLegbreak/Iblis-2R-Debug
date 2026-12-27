// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2EventTimerStrc;
struct D2GameStrc;
struct D2EventTimerQueueStrc;
struct Object_140C94E70;
struct Object_140C94E70_2;
struct Object_140C94E70_2
{
    long long _unk0x00[64];
};
struct Object_140C94E70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140C94E70_2 a08[10];
    long long a1408[1];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void* sub_0000000140C95200(D2GameStrc*);   // 0x0000000140C95200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C95AB0(D2GameStrc*, D2EventTimerQueueStrc*, D2EventTimerStrc*, int);   // 0x0000000140C95AB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C95DF0(void*, void*, void*, int);   // 0x0000000140C95DF0
void sub_0000000140C96130(D2GameStrc*, D2EventTimerQueueStrc*, D2EventTimerStrc*, int);   // 0x0000000140C96130
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C963F0(void*, void*, void*, int);   // 0x0000000140C963F0
void sub_0000000140C966B0(void*, void*, void*, int);   // 0x0000000140C966B0

// 0x0000000140C94E70
void sub_0000000140C94E70(D2GameStrc* pArg1)
{
    Object_140C94E70* pLocal1 = (Object_140C94E70*)sub_0000000140C95200((D2GameStrc*)pArg1);
    pLocal1->n00 = pArg1->nFrame % 64;
    sub_0000000140C963F0(pArg1, pLocal1, (void*)pLocal1->a1408[2], 0);
    sub_0000000140C963F0(pArg1, pLocal1, (void*)((long long*)(&pLocal1->a08[2]))[pLocal1->n00], 1);
    sub_0000000140C95AB0((D2GameStrc*)pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)pLocal1->a1408[0], 0);
    sub_0000000140C95AB0((D2GameStrc*)pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)((long long*)(&pLocal1->a08[0]))[pLocal1->n00], 1);
    sub_0000000140C95DF0(pArg1, pLocal1, (void*)pLocal1->a1408[1], 0);
    sub_0000000140C95DF0(pArg1, pLocal1, (void*)((long long*)(&pLocal1->a08[1]))[pLocal1->n00], 1);
    sub_0000000140C96130((D2GameStrc*)pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)pLocal1->a1408[3], 0);
    sub_0000000140C96130((D2GameStrc*)pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)((long long*)(&pLocal1->a08[3]))[pLocal1->n00], 1);
    sub_0000000140C966B0(pArg1, pLocal1, (void*)pLocal1->a1408[4], 0);
    sub_0000000140C966B0(pArg1, pLocal1, (void*)((long long*)(&pLocal1->a08[4]))[pLocal1->n00], 1);
}
