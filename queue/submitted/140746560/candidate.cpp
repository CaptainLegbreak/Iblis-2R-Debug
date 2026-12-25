// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001407463E0(void*);   // 0x00000001407463E0
bool sub_00000001407494D0(unsigned char);   // 0x00000001407494D0
// iblis: differs its result is read at the size this caller uses
bool sub_0000000140749510();   // 0x0000000140749510
void* sub_000000014074AEB0(int);   // 0x000000014074AEB0

// 0x0000000140746560
bool sub_0000000140746560()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return sub_0000000140749510() && pLocal1 && sub_00000001407494D0(sub_00000001407463E0(pLocal1));
}
