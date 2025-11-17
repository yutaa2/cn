BEGIN{count=0}
$1=="d"{count++}
END{printf("No of packets dropped: %d\n",count)}
