// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416D5E40;
struct Object_1416E6B70_1;
struct Object_1416D5E40
{
    unsigned char n00;                      // 0x00
};

extern char g_000000014AC59B30[];   // 0x000000014AC59B30
void* sub_00000001416DD170(void*, void*, unsigned char);   // 0x00000001416DD170
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001416E60E0(void*);   // 0x00000001416E60E0
void* sub_00000001416E6B70(Object_1416E6B70_1*);   // 0x00000001416E6B70
void* sub_00000001416E6BA0(void*, void*, void*);   // 0x00000001416E6BA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416D5E40
void* sub_00000001416D5E40()
{
    Object_1416D5E40 tLocal1 = {};
    void* pLocal2 = sub_00000001416E6B70((Object_1416E6B70_1*)g_000000014AC59B30);
    unsigned char nLocal3 = tLocal1.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001416E6B70((Object_1416E6B70_1*)g_000000014AC59B30);
    void* pLocal6 = sub_00000001416E60E0(g_000000014AC59B30);
    void* pLocal7 = sub_00000001416DD170(pLocal6, pLocal5, nLocal4);
    return sub_00000001416E6BA0(g_000000014AC59B30, pLocal7, pLocal2);
}
