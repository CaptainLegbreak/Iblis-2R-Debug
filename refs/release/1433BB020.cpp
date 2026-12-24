// Starting point from Iblis-2R, Release 0x1409EC130 (another build of the same source): right about what the function does, not about Debug's exact form.
struct ErrorOptions_1409EC130 {unsigned char kind,kindHi;unsigned short padding;unsigned code;};
struct sub_00000001409A2A10Result {void* pValue;};
struct sub_00000001409A2A10Strc {
 void* pUnk0;void* pTarget;
 sub_00000001409A2A10Result sub_000000014327DCC0(int,void*,ErrorOptions_1409EC130,void*,...); // 0x000000014327DCC0
};
int sub_00000001400D05A0(void*,void*,const char*,...);
// non-original: split the observed low options word into two bytes to preserve its literal store.
// The logger returns through hidden RDX; its severity is observed as full integer 2 in R8D.


// Formats a renderer Aftermath failure and forwards it to the engine logger.
// 0x00000001433BB020
void sub_00000001433BB020(sub_00000001409A2A10Strc* p,unsigned result){char text[1024];switch(result){
 case 0xBAD0000A:sub_00000001400D05A0(text,(void*)1024,"Aftermath is incompatible with the D3D debug layer.");break;
 case 0xBAD0000C:sub_00000001400D05A0(text,(void*)1024,"Unsupported driver version - requires at least an NVIDIA R435 display driver.");break;
 case 0xBAD00015:sub_00000001400D05A0(text,(void*)1024,"Aftermath is incompatible with D3D API interception, such as PIX or Nsight Graphics.");break;
 default:sub_00000001400D05A0(text,(void*)1024,"Aftermath Error 0x%x",result);break;}
 ErrorOptions_1409EC130 options;options.kind=1;options.kindHi=0;options.code=0;
 p->sub_000000014327DCC0(2,(void*)"pmAftermathError::LogResult",options,text);

}
