// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void Trap();   // 0x00000001450398C0
void* sub_0000000145165410(void*);   // 0x0000000145165410
void* sub_0000000145167A40(void*, void*);   // 0x0000000145167A40
void sub_0000000145169600(void*);   // 0x0000000145169600
void* sub_000000014516A190(void*);   // 0x000000014516A190
bool sub_00000001452F6210(void*, void*, int);   // 0x00000001452F6210

// 0x000000014515F920
void* sub_000000014515F920(void* pArg1)
{
    void* pLocal1;
    sub_0000000145165410(&pLocal1);
    void* pLocal2 = sub_000000014516A190(&pLocal1);
    bool bLocal3 = sub_00000001452F6210(pLocal2, (void*)"^(?:[0-9]{1,3}\\.){3}[0-9]{1,3}(:[0-9]+)$", 0);
    if (!bLocal3)
        Trap();
    sub_0000000145167A40(pArg1, &pLocal1);
    sub_0000000145169600(&pLocal1);
    return pArg1;
}
