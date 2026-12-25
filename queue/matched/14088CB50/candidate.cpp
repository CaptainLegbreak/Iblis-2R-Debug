// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088CB50;
struct Object_14088CBC0;
struct Object_14088CB50
{
    void* _unk0x00[2];
};

void* sub_00000001408851A0(void*);   // 0x00000001408851A0
void sub_00000001408870D0(void*);   // 0x00000001408870D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014088B280(void*, void*);   // 0x000000014088B280
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014088CBC0(Object_14088CBC0*, unsigned char);   // 0x000000014088CBC0

// 0x000000014088CB50
bool sub_000000014088CB50(void* pArg1, unsigned char nArg2)
{
    Object_14088CB50 tLocal1;
    void* pLocal2 = sub_00000001408851A0(sub_000000014088B280(pArg1, &tLocal1));
    bool bLocal3 = sub_000000014088CBC0((Object_14088CBC0*)pLocal2, nArg2);
    sub_00000001408870D0(&tLocal1);
    return bLocal3;
}
