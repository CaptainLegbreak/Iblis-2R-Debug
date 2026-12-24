// Forwards to 0x141002780 with a fixed kind of 36 inserted before the last argument.
int sub_0000000142766930(void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, int n7, int nKind, void* p8);   // 0x0000000142766930

// 0x000000014276C960
int sub_000000014276C960(void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, int n7, void* p8)
{
    return sub_0000000142766930(p1, p2, p3, p4, p5, p6, n7, 36, p8);
}
