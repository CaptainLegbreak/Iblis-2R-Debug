// Runs 0x1411D85E0 with 0, then returns the int the global pointer 0x142886808 points to.

void sub_0000000143687750(int nValue);   // 0x0000000143687750
extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x0000000143685D40
int sub_0000000143685D40()
{
    sub_0000000143687750(0);
    return *g_0000000149ADCF78;
}
