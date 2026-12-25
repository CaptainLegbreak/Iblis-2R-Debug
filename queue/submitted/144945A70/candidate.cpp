// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144945A70;
struct Object_144945A70_1;
struct Object_144945A70_1
{
    char _unk0x00[0x28];
};
struct Object_144945A70
{
    void* _unk0x00[24];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144945DE0(void*, void*, void*, void*, void*, void*);   // 0x0000000144945DE0
void* sub_0000000144948580(void*, void*);   // 0x0000000144948580
void* sub_000000014494BE40(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014494BE40
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144945A70
void sub_0000000144945A70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_144945A70 tLocal1;
    Object_144945A70* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000144817620(pArg6);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144945DE0;
    Object_144945A70_1 tLocal6;
    sub_0000000144948580(&tLocal6, sub_000000014494BE40(pLocal2, &pLocal5, &pLocal4, pArg2, pArg3, pArg4, pArg5, pLocal3));
    sub_0000000144A13030(pArg1, &tLocal6);
    sub_0000000140356920(&tLocal6);
}
