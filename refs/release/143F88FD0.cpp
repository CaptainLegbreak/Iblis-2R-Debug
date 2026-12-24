// Starting point from Iblis-2R, Release 0x140C359D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Sets flag 1, posts a hashed event to the global dispatcher, then hands the object on.
void sub_0000000140130EC0(int nValue, bool bFlag);
struct Table_1670A0;
void sub_0000000140138BC0(Table_1670A0*p,unsigned long long key);
void sub_00000001406060E0(void* pObject);
extern void* g_0000000141E076B0;

// 0x0000000143F88FD0
void sub_0000000143F88FD0(void* pObject)
{
    sub_0000000140130EC0(1, true);
    sub_0000000140138BC0((Table_1670A0*)g_0000000141E076B0, 0xE05A46C897A3ADA6ULL);
    sub_00000001406060E0(pObject);
}
