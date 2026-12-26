// The debug console: the mouse moves over it. Drags the scroll bar, or remembers whether the mouse is on it.
struct Message_1403BB590
{
    int n00;                            // 0x00
    int nX;                             // 0x04
    int nY;                             // 0x08
};
struct Rect_1403C1260
{
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x157B];
    bool b1584;                         // 0x1584
    bool bFlag0x1585;                         // 0x1585
    bool bFlag0x1586;                         // 0x1586
    int n1588;                          // 0x1588
    Rect_1403C1260 tBar;                // 0x158C
    Rect_1403C1260 tThumb;              // 0x159C
};
extern "C" float roundf(float);
int sub_00000001403B97D0();   // 0x00000001403B97D0
int sub_00000001403B9820();   // 0x00000001403B9820
void sub_00000001403B9970(int);   // 0x00000001403B9970
bool sub_00000001403C1260(Rect_1403C1260, int, int);   // 0x00000001403C1260
// iblis: differs a struct is passed by value
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
int sub_00000001403C1430(void*);   // 0x00000001403C1430
// iblis: differs the records it takes are written out in this unit
bool sub_00000001403C2D60(void*);   // 0x00000001403C2D60
void* sub_00000001403C45D0(void*);   // 0x00000001403C45D0

// 0x00000001403BB590
bool sub_00000001403BB590(Message_1403BB590* pMessage)
{
    sub_00000001403BB7C0_State* pState = sub_00000001403C13A0();
    if (!pState->b1584 || sub_00000001403C2D60(&pState->n08))
    {
        return false;
    }
    int nX = pMessage->nX;
    int nY = pMessage->nY;
    if (pState->bFlag0x1586)
    {
        int nTrack = sub_00000001403B97D0() - sub_00000001403C1430(&pState->tThumb);
        float fPart = 0.0f;
        if (nTrack)
        {
            fPart = (float)(nY - pState->n1588) / (float)nTrack;
        }
        float fLines = (float)(unsigned long long)sub_00000001403C45D0(&pState->n08) - (float)sub_00000001403B9820();
        int nLine = (int)roundf(fLines - fPart * fLines);
        sub_00000001403B9970(nLine);
    }
    else
    {
        pState->bFlag0x1585 = sub_00000001403C1260(pState->tBar, nX, nY);
    }
    return false;
}
