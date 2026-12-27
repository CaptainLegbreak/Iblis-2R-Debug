// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434F9D90(void*);   // 0x00000001434F9D90
int sub_00000001434F9E80(void*, void*);   // 0x00000001434F9E80
// iblis: differs its result is read at the size this caller uses
void* sub_00000001434FA5C0(void*);   // 0x00000001434FA5C0
void* sub_00000001434FA5E0(void*);   // 0x00000001434FA5E0

// 0x00000001434F9BB0
int sub_00000001434F9BB0(void* param0, void* pArg2)
{
    void* parent = sub_00000001434F9D90(sub_00000001434FA5E0(pArg2));
    if (!parent)
        return 0;
    return sub_00000001434F9E80(sub_00000001434FA5C0(param0), parent);
}
