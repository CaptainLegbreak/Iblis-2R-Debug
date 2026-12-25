// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014158FCE0();   // 0x000000014158FCE0
bool sub_000000014158FED0();   // 0x000000014158FED0
// iblis: differs its result is read at the size this caller uses
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0

// 0x00000001415DEAE0
bool sub_00000001415DEAE0(void* pArg1)
{
    bool bLocal1 = false;
    if (!sub_000000014158FED0() && !sub_000000014158FCE0())
        bLocal1 = true;
    else
    {
        void* pLocal2 = sub_00000001415B12B0(pArg1);
        if (pLocal2)
            bLocal1 = sub_00000001415B5DE0(pLocal2);
    }
    return bLocal1;
}
