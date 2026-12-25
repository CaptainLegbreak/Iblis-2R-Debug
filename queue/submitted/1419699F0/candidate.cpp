// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000141962730();   // 0x0000000141962730
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
void sub_0000000141A0C5C0();   // 0x0000000141A0C5C0

// 0x00000001419699F0
void sub_00000001419699F0(void* pArg1, int nArg2)
{
    sub_0000000141A0C5C0();
    sub_0000000141969BE0(10, pArg1, 0x676, (void*)"Deadlocked in thread %p for %u ticks", pArg1, nArg2);
    sub_0000000141962730();
}
