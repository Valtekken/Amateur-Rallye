extern s32 func_001D29D0(void *buf, const char *fmt, ...);
extern void func_001D2488(s32, void *);
extern void D_002AD390(s32);
extern char D_00476028[13];
extern char D_00476038[15];

s32 func_001D56E0(s32 arg0, s32 arg1) {
    s32 sp0 = 0;
    s32 minutes;
    s32 total_seconds;
    s32 centiseconds_raw;
    s32 hours;
    s32 minutes_mod;
    s32 centiseconds;
    s32 seconds;
    f32 fval;

    if (arg1 < 0) {
        func_001D29D0(&sp0, D_00476028);
        func_001D2488(arg0, &sp0);
        D_002AD390(sp0);
    } else {
        s32 c1800 = 1800;
        s32 c30 = 30;
        s32 c60 = 60;
        s32 c100 = 100;
        
        minutes = arg1 / c1800;
        total_seconds = arg1 / c30;
        
        fval = (f32)arg1;
        fval = fval * (10.0f / 3.0f);
        
        if (c100 == 0) __builtin_break();
        
        centiseconds_raw = (s32)fval;
        
        hours = minutes / c60;
        minutes_mod = minutes % c60;
        centiseconds = centiseconds_raw % c100;
        seconds = total_seconds % c60;
        
        func_001D29D0(&sp0, D_00476038, minutes_mod, seconds, centiseconds, total_seconds, hours);
        func_001D2488(arg0, &sp0);
        D_002AD390(sp0);
    }
    return arg0;
}
