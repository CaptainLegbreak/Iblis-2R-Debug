// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143701520(void*);   // 0x0000000143701520
void* sub_0000000143701560(void*);   // 0x0000000143701560
void* strftime(void*, void*, void*, void*);   // 0x0000000143AE2860

// 0x00000001437018A0
void* sub_00000001437018A0(void* timeStamp, void* len)
{
    void* ltime;
    sub_0000000143701560(&ltime);
    void* now = sub_0000000143701520(&ltime);
    return strftime(timeStamp, len, (void*)"%m%d%y_%H%M%S", now);
}
