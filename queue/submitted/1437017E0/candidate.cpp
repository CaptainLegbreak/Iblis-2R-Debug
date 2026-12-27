// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001437014E0(void*);   // 0x00000001437014E0
void* sub_0000000143701560(void*);   // 0x0000000143701560
void* sub_0000000143702EF0(void*, int);   // 0x0000000143702EF0

// 0x00000001437017E0
void sub_00000001437017E0(void* timebuf, void* len)
{
    void* ltime;
    sub_0000000143701560(&ltime);
    SStrCopySafe(timebuf, sub_00000001437014E0(&ltime), len);
    unsigned char* newline = (unsigned char*)sub_0000000143702EF0(timebuf, 10);
    if (newline)
        newline[0] = 0;
}
