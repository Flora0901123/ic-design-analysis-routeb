catch {help global_route} res; puts $res
catch {help detailed_route} res2; puts $res2
puts [lsort [info commands grt::*]]
exit
