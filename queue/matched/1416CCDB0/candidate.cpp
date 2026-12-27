// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
void* sub_0000000140580150();   // 0x0000000140580150
bool sub_00000001419C59B0(int);   // 0x00000001419C59B0
// iblis: differs its result is read at the size this caller uses
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001416CCDB0
unsigned char sub_00000001416CCDB0(void* pArg1)
{
    if (OsInputIsKeyDown(17))
    {
        bool bLocal1 = sub_0000000142A47E70(sub_0000000140580150()) ? true : false;
        bLocal1 = !bLocal1;
        void* pLocal2 = sub_0000000140580150();
        sub_0000000142A485A0(pLocal2, bLocal1);
        sub_00000001419C59B0(1);
        sub_00000001404866F0(bLocal1);
        return 1;
    }
    return 0;
}
