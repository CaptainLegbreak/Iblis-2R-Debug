// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Handler_1406014D0;
struct Request_1406014D0
{
    char _unk0x00[0x40];
};

void sub_00000001415DE530(Handler_1406014D0*, Request_1406014D0*);   // 0x00000001415DE530
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415E2B80(void*, int, void*);   // 0x00000001415E2B80
// iblis: differs its result is used here
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90

// 0x00000001415DE4C0
void sub_00000001415DE4C0(Handler_1406014D0* pArg1, int nArg2, void* pArg3)
{
    Request_1406014D0 tLocal1;
    sub_00000001415E2B80(&tLocal1, nArg2, pArg3);
    sub_00000001415DE530(pArg1, &tLocal1);
    sub_00000001415E2E90(&tLocal1);
}
