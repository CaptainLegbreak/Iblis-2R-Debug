void sub_0000000142088900(void* p1, void* p2, void* p3);   // 0x0000000142088900

// Forwards with the first argument moved to the end.
// 0x0000000142084200
void sub_0000000142084200(void* p1, void* p2, void* p3)
{
    sub_0000000142088900(p2, p3, p1);
}
