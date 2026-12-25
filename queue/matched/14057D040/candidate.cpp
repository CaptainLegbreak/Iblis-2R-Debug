// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057D040;
struct Object_14057D040
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
};

extern int g_0000000149967A00;   // 0x0000000149967A00
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD40(void*);   // 0x000000014057FD40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014057D040
void sub_000000014057D040()
{
    void* pLocal1 = sub_000000014057FD40(sub_0000000140A2E750());
    Object_14057D040 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n01 = 0;
    sub_000000014057FC10(pLocal1, &tLocal2);
    g_0000000149967A00 = 0;
}
