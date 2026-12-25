// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144823680;
struct Object_144823680_1;
struct Object_144823680_1
{
    char _unk0x00[0x28];
};
struct Object_144823680
{
    void* _unk0x00[3];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001448247B0(void*, int);   // 0x00000001448247B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144826110(void*, void*);   // 0x0000000144826110
void* sub_0000000144829460(void*, void*, void*, void*);   // 0x0000000144829460
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144823680
void sub_0000000144823680(void* pArg1, int nArg2)
{
    Object_144823680 tLocal1;
    Object_144823680* pLocal2 = &tLocal1;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_00000001448247B0;
    Object_144823680_1 tLocal5;
    sub_0000000144826110(&tLocal5, sub_0000000144829460(pLocal2, &pLocal4, &pLocal3, &nArg2));
    sub_0000000144A13030(pArg1, &tLocal5);
    sub_0000000140356920(&tLocal5);
}
