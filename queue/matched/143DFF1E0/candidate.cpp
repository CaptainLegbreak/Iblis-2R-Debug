// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_143DFF1E0;
struct Object_143DFF1E0_1;
struct Object_143DFF1E0_1
{
    char _unk0x00[0x40];
};
struct Object_143DFF1E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
bool sub_0000000143DE0740(void*);   // 0x0000000143DE0740
void sub_0000000143DFDF80(void*, void*, void*, void*);   // 0x0000000143DFDF80
void* sub_000000014540BEE0(void*);   // 0x000000014540BEE0
void sub_000000014540BF30(void*);   // 0x000000014540BF30

// 0x0000000143DFF1E0
void sub_0000000143DFF1E0(Object_143DFF1E0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143DE0740(&pArg1->n00))
        return;
    if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        void* pLocal1 = pArg1->p10;
        Object_143DFF1E0_1 tLocal2;
        sub_000000014540BEE0(&tLocal2);
        void* pLocal3 = sub_0000000143CC3240((Object_143CC3240*)(&pArg2));
        sub_0000000143DFDF80(pLocal1, pLocal3, (void*)"[INTERNAL] GameMatchmake - RPC error", &tLocal2);
        sub_000000014540BF30(&tLocal2);
        return;
    }
    void* pLocal4 = pArg1->p10;
    sub_0000000143DFDF80(pLocal4, nullptr, nullptr, pArg3);
}
