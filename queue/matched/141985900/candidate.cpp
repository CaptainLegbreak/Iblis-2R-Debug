// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141985900;
struct Streamer;
struct Object_141985900
{
    void* _unk0x00[4];
};
struct Streamer
{
    void RequestFileWithCallbackState(void*, void*, int);   // 0x0000000141985990
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000141987E90(void*);   // 0x0000000141987E90
void* sub_000000014198B760(void*);   // 0x000000014198B760
void* sub_000000014198B790(void*);   // 0x000000014198B790
void sub_000000014198E1C0(void*);   // 0x000000014198E1C0

// 0x0000000141985900
void* sub_0000000141985900(Streamer* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_141985900 tLocal1;
    pArg1->RequestFileWithCallbackState(&tLocal1, pArg3, nArg4);
    void* pLocal2 = sub_000000014198B790(sub_0000000141987E90(&tLocal1));
    void* pLocal3 = sub_000000014198B760(sub_0000000141987E90(&tLocal1));
    sub_000000014052F3F0(pArg2, pLocal2);
    sub_000000014198E1C0(&tLocal1);
    return pArg2;
}
