// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
unsigned char sub_000000014036B040();   // 0x000000014036B040
// iblis: differs its result is read at the size this caller uses
bool sub_000000014051ED70();   // 0x000000014051ED70
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x000000014054FF40
bool sub_000000014054FF40()
{
    bool bLocal1 = false;
    if (!sub_000000014036B040())
    {
        if (sub_0000000140336790())
            bLocal1 = sub_000000014051ED70();
        else
            bLocal1 = sub_00000001436F0B20(16) ? true : false;
    }
    return bLocal1;
}
