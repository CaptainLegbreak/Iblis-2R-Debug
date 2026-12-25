// The code of 0x00000001407465D0 with other addresses and constants; the names are placeholders.
bool sub_00000001407463E0(void*);   // 0x00000001407463E0
void* sub_000000014074AEB0(int);   // 0x000000014074AEB0

// 0x0000000140746620
bool sub_0000000140746620()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return pLocal1 && sub_00000001407463E0(pLocal1) == 3;
}
