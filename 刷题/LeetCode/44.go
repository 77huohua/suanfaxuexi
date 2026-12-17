func isMatch(s string, p string) bool {
    p=strings.ReplaceAll(p,"?",".")
    p=strings.ReplaceAll(p,"*",".*")
    return regexp.MustCompile("^"+p+"$").MatchString(s)
}