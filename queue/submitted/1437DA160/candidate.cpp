// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001437D9810(void*, void*, ...);   // 0x00000001437D9810
void sub_00000001437E78A0(int, void*, void*, int, void*);   // 0x00000001437E78A0

// 0x00000001437DA160
void sub_00000001437DA160(void* logfile, void* context, int logOptions)
{
    logOptions |= 0x40000;
    sub_00000001437E78A0(logOptions, (void*)sub_00000001437D9810, logfile, 0, context);
}
