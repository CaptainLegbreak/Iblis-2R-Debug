// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014AFC6AF0_Static;
struct sub_000000014AFC6AF0_Static
{
    sub_000000014AFC6AF0_Static();   // 0x0000000142C58320
    ~sub_000000014AFC6AF0_Static();   // 0x0000000142C9D5E0
    void* _unk0x00[1];
};

void* sub_0000000142CA9970(void*);   // 0x0000000142CA9970

// 0x0000000142B78350
unsigned char* sub_0000000142B78350()
{
    static sub_000000014AFC6AF0_Static s_t14AFC6AF0;
    return (unsigned char*)sub_0000000142CA9970(&s_t14AFC6AF0);
}
