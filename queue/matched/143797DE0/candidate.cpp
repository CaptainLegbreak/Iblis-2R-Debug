// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000143797DE0
bool IsDotOrDotDot(void* s)
{
    return (char)((unsigned char*)s)[0] == 46 && (!(char)((unsigned char*)s)[1] || ((char)((unsigned char*)s)[1] == 46 && !(char)((unsigned char*)s)[2]));
}
