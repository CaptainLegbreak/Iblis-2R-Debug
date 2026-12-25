// Runs a test window until it is closed: first the messages that wait, then one picture after another.
// iblis: std:c++17
struct D2WindowStrc
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    char ab18[200];                         // 0x18
    void* pE0;                              // 0xE0
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    void* pF0;                              // 0xF0
};
struct D2WindowDraw
{
    char ab00[256];                         // 0x00

    D2WindowDraw(bool& bOpen, void*& p00, int& n08, int& n0C, void*& p10, char (&ab18)[200], void*& pE0, int& nE8, int& nEC, void*& pF0);   // 0x0000000140BC0E40
};
struct D2WindowFunction
{
    void* ap00[4];                          // 0x00

    D2WindowFunction(D2WindowDraw tDraw);   // 0x0000000140BBF600
    ~D2WindowFunction();
};
bool sub_000000014054C700();   // 0x000000014054C700
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
void sub_000000014054C740(D2WindowFunction pfnDraw);   // 0x000000014054C740



// 0x0000000140BC2BD0
bool sub_0000000140BC2BD0_RunWindow(D2WindowStrc* ptWindow)
{
    bool bOpen = true;
    while (bOpen)
    {
        while (sub_000000014054C700())
            sub_00000001419755C0(sub_0000000141974FF0(), 0, 255, 1);
        if (bOpen)
            sub_000000014054C740(D2WindowDraw(bOpen, ptWindow->p00, ptWindow->n08, ptWindow->n0C, ptWindow->p10, ptWindow->ab18, ptWindow->pE0, ptWindow->nE8, ptWindow->nEC, ptWindow->pF0));
    }
    return true;
}
